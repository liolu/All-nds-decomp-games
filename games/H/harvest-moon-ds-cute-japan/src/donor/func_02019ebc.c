/* compiler: 2.0/sp1p5  */
/* func_02019110 from harvest-moon-ds-cute/src/auto/func_02019110.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern s32 func_0201de50(s32 *, void *, void *);
extern char data_0218b1dc[], data_0218b18c[], data_0218b1d4[], data_0218b160[];
s32 func_02019ebc(u8 *self, s32 id, ...) {
    switch (id) {
        case 3:
            return 0;
        case 4:
            return 1;
        case 5:
            return 2;
        default:
            if (func_0201de50(&id, data_0218b1dc, data_0218b18c) != 0) {
                s32 r = *(s32 *) (self + 0x4158) * 0x12 + (id - 6);
                return r + 3;
            }
            if (func_0201de50(&id, data_0218b1d4, data_0218b160) == 0) {
                return -1;
            }
            {
                s32 r = *(s32 *) (self + 0x4154) * 0x12 + (id - 0x18);
                return r + 0x39;
            }
    }
}
