class Solution {
public:
    typedef long long ll;
    int nthUglyNumber(ll n, ll a, ll b, ll c) {

        ll ab = lcm(a, b), ac = lcm(a, c), bc = lcm(b, c);
        ll abc = lcm(ab, c);

        auto calculate = [&] (ll num) {
            return ((num / a) + (num / b) + (num / c) - (num / ab) - (num / ac) - (num / bc) + (num / abc)); 
        };

        ll low = min({a, b, c});
        ll high = min(n * low, 2000000000LL);
        while(low < high) {
            ll mid = low + (high - low)/2; 
            if(calculate(mid) < n) {
                low = mid + 1;
            }
            else{
                high = mid;
            }
        }
        return (int)low;
    }

    // to find when a and b overlaps, we need to count the LCM and GCD(a, b) then a*b/gcd would be the lcm.
    // lets take 4 and 6 
    // 4 6 8 12 -> this pattern would just reappear and re appear 

    // now lets take 4, 6, 8
    // it should be find by lcm(4,6) first which is 24, and
    // then lcm of 8 and 24 would be 24, as the gcd is 8.
    // so theres a pair or a set of number that the bigger number fully divisible by the other number, then just absorb the biggest to the smallest.
    // 6 7 9 
    // lcm(42,9) = 126
    // then evaluate how many times did each number need to go?
    // 6 7 would meet first at 42
    // 6 9 would meet first at 18
    // 7 and 9 would meet at 63
    // so we need to check 6, 7, 9, 6 7, 6 9, 7 9 and 6 7 9
    // after their lcm has been found, 
    // lcm of 6 7 9 would be the last resort.
    // so scatter each set times 
    // 6 have 21 steps
    // 7 have 18 steps
    // 9 have 14 steps
    // 6 7 have 3 step (42, 84, 126)
    // 7 9 have 2 step
    // 6 9 have 7 step

    // throughout the journey, we need to label out which
    // so between the 21 + 18  + 14 steps of each, 
    // 6 7 would overlap 3 times so, subtract 3 from the total
    // 6 9 have 7 overlapped steps, so subtract 7 from the total
    // 7 9 would have 2 step overlap, so subtract 2 from the total
    // in final, 21 + 18 + 14 - 3 - 7 - 2 + 1 (compensation for each paired lcm)
    // 42 steps
    // 6 7 9 12 14 18 21 24 27 28 30 35 36 42
    // 45 48 49 54
    // so we can pack the number in
};