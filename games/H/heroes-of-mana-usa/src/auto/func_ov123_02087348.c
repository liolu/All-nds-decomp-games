/* compiler: 1.2/sp3 -O3,p */
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
s32 func_ov123_02087348(u8 *buf) {
    s32 par;
    s32 i;
    u8 first;
    first = buf[0];
    par   = 0;
    i     = 1;
    do {
        u8 prev = buf[i - 1];
        s32 a, b, x, t, u;
        x = first & 1;
        if (prev < first) {
            a = 1;
        } else {
            a = 0;
        }
        if (first < 0x4F) {
            b = 1;
        } else {
            b = 0;
        }
        t   = x ^ (par ^ ((i ^ prev) & 1));
        u   = t ^ b;
        par = u ^ a;
        if ((par != 0 && !(buf[i] & 1)) || (par == 0 && (buf[i] & 1) == 1)) {
            return 0;
        }
        i++;
    } while (i < 32);
    return 1;
}
