/* compiler: 1.2/sp3  */
/* func_02021e1c from atama-de-do-kotencotenco/src/donor/func_02021e1c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef short s16;
typedef long s32;
extern u8 data_021f7c98[];
extern u8 data_021f7c8c[];
extern u8 data_021f7ca4[];
extern u8 data_021f80e4[];
extern void func_020b7310(void *, s16);
extern void func_020b7284(void *, void *);
void func_020b805c(void) {
    s32 i;
    u8 *p;
    func_020b7310(data_021f7c98, 0x14);
    func_020b7310(data_021f7c8c, 0x14);
    p = data_021f7ca4;
    for (i = 0; i < 0x10; i++) {
        p[0x2c] = 0;
        p[0x3c] = i;
        func_020b7284(data_021f7c8c, p);
        p += 0x44;
    }
    p = data_021f80e4;
    for (i = 0; i < 0x20; i++) {
        func_020b7310(p, 0xc);
        func_020b7310(p + 0xc, 0);
        p[0x20]             = 0x7f;
        *(s32 *) (p + 0x18) = 1;
        *(s32 *) (p + 0x1c) = 0;
        p += 0x24;
    }
}
