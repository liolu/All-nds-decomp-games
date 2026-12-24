/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0205ea18 from https://github.com/watamelonman/smtsj-decomp libs/NitroSDK/sdk_0205ea18.c (license: none), reused by
 * tools/donor_match.py */
int func_02061be0(int a, int b, int period, int phase, int reverse) {
    int high = a;
    int half, range, value;
    if (a < b) {
        high = b;
        b    = a;
    }
    if (period == 0) {
        return high;
    }
    range = high - b;
    half  = period / 2;
    value = (range * (((phase < 0 ? -phase : phase) % period) - half)) / half;
    if (value < 0) {
        value = -((range * (((phase < 0 ? -phase : phase) % period) - half)) / half);
    } else {
        value = (range * (((phase < 0 ? -phase : phase) % period) - half)) / half;
    }
    if (reverse) {
        return high - (range - value);
    }
    return high - value;
}
