/* compiler: 2.0/sp1p5 -profile */
typedef unsigned char u8;
int _s32_div_f(int, int);
int SetGageKazuOne(int value, u8 *digits) {
    int started = 0;
    int count   = 0;
    int divisor = 1000;
    int i;
    for (i = 0; i < 3; i++) {
        int digit = _s32_div_f(value, divisor);
        if (digit != 0 || started != 0) {
            started   = 1;
            *digits++ = digit;
            count++;
            value -= digit * divisor;
        }
        divisor /= 10;
    }
    *digits = value;
    return count + 1;
}
