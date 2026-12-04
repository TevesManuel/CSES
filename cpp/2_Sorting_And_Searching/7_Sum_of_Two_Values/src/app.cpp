/* AUTHOR: Manuel Tomas Teves */

#include <bits/stdc++.h>

//Types
typedef long long ll;
typedef long double ld;
typedef int8_t   i8;          // -128 a 127
typedef uint8_t  u8;          // 0 a 255
typedef int16_t  i16;         // -32.768 a 32.767
typedef uint16_t u16;         // 0 a 65.535
typedef int32_t  i32;         // -2.147.483.648 a 2.147.483.647
typedef uint32_t u32;         // 0 a 4.294.967.295
typedef int64_t  i64;         // -9.223.372.036.854.775.808 a 9.223.372.036.854.775.807
typedef uint64_t u64;         // 0 a 18.446.744.073.709.551.615
typedef __int128_t  i128;     // -(2^127) a 2^127 - 1
typedef __uint128_t u128;     // 0 a 2^128 - 1
typedef float       f32;      // ±3.402823466 × 10^38
typedef double      f64;      // ±1.797693134 × 10^308
typedef __float128  f128;     // ±1.189731495 × 10^4932

//Constants
const i32 inf = 1 << 30;
// const ll inf = 1LL << 60;
const i32 mod = 1e9+7;

//Iterative utils
#define forAB(i, a, b) for(ll i = (a); i < (ll)(b); i++)
#define forN(i, n) forAB(i, 0, (n))

//Vector utils
#define sz(vec) int((vec).size())
#define pb push_back
#define all(vec) (vec).begin(), (vec).end()

//Debug utils
#define dbg(x) std::cout << #x << " = " << (x) << ", "
#define dbgln(x) std::cout << #x << " = " << (x) << std::endl
#define lineN(n) forN(teves, (n)) std::cout << "="; std::cout << std::endl
#define line lineN(60)

#define tendl '\n'

#define TEVES std::ios::sync_with_stdio(0);std::cin.tie(0);std::cout.tie(0);

i32 main() {
    TEVES

    i32 n, x;

    std::cin >> n >> x;

    std::vector<i32> arr(n);
    std::vector<i32> copyArr(n);
    forN(i, n) {
        std::cin >> arr[i];
        copyArr[i] = arr[i];
    }

    std::sort(all(copyArr));


    i32 l = 0;
    i32 r = sz(copyArr) - 1;
    i32 sum;
    while(l < r) {
        sum = copyArr[l] + copyArr[r];
        // dbg(sum);
        // dbg(l);
        // dbg(copyArr[l]);
        // dbg(r);
        // dbgln(copyArr[r]);
        if(sum == x) {
            break;
        }
        if( sum < x ) {
            l++;
        } else {
            r--;
        }
    }

    if(l == r) {
        std::cout << "IMPOSSIBLE\n";
    } else {
        i32 lPos = -1, rPos = -1;
        forN(i, n) {
            if(lPos == -1 && arr[i] == copyArr[l]) {
                lPos = i+1;
            }
            else if(rPos == -1 && arr[i] == copyArr[r]) {
                rPos = i+1;
            }
            if(rPos != -1 && lPos != -1)
                break;
        }
        std::cout << lPos << " " << rPos << tendl;
    }
    return 0;
}