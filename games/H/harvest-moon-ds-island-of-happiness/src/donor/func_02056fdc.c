/* compiler: 2.0/sp1p5  */
/* func_020ca09c from harvest-moon-ds/src/auto/func_020ca09c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern void func_02010ce4(void *);
extern u8 data_02115260[][4];
void func_02056fdc(void) {
    s32 i;
    for (i = 0; i < 0x10; i++) {
        func_02010ce4(data_02115260[i]);
    }
}
