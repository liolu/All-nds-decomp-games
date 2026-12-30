/* compiler: 1.2/sp3  */
/* func_02021e1c from atama-de-do-kotencotenco/src/donor/func_02021e1c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef short s16;
typedef long s32;
extern u8 data_021fb1d8[];
extern u8 data_021fb1cc[];
extern u8 data_021fb1e4[];
extern u8 data_021fb624[];
extern void func_020b93b4(void *, s16);
extern void func_020b9328(void *, void *);
void func_020ba100(void) {
    s32 i;
    u8 *p;
    func_020b93b4(data_021fb1d8, 0x14);
    func_020b93b4(data_021fb1cc, 0x14);
    p = data_021fb1e4;
    for (i = 0; i < 0x10; i++) {
        p[0x2c] = 0;
        p[0x3c] = i;
        func_020b9328(data_021fb1cc, p);
        p += 0x44;
    }
    p = data_021fb624;
    for (i = 0; i < 0x20; i++) {
        func_020b93b4(p, 0xc);
        func_020b93b4(p + 0xc, 0);
        p[0x20]             = 0x7f;
        *(s32 *) (p + 0x18) = 1;
        *(s32 *) (p + 0x1c) = 0;
        p += 0x24;
    }
}
