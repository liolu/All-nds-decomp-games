/* func_0200eb58 from projets/rayman-rr/src/donor/func_0200eb58.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
extern void func_02143720(void);
extern u32 data_022c0848;
extern u16 data_022c084c[9];
#pragma thumb off
void func_02143720(void) {
    s32 i;

    data_022c0848 = 0x0000;

    for (i = 0; i < 9; i++) {
        data_022c084c[i] = 0;
    }
}
