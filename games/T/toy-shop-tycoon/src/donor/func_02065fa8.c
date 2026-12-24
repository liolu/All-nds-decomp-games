/* compiler: 2.0/sp1p5  */
/* func_020228f8 from blue-dragon-plus/src/auto/func_020228f8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02065b20(M2C_UNK);
extern void func_02066a34(M2C_UNK);
extern void func_02066a44(void);
extern void func_02066a58(M2C_UNK);
extern M2C_UNK func_02066a68(void);
extern M2C_UNK data_0208b2b0;
void func_02065fa8(s32 arg0) {
    s32 temp_r4;

    if ((*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_0208b2b0) + (8)))) + (0x80))) != 0) {
        temp_r4 = func_02066a68();
        func_02066a34(1);
        func_02066a58((*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_0208b2b0) + (8)))) + (0x80))));
        func_02065b20(arg0);
        func_02066a34(0);
        func_02066a58(temp_r4);
        func_02066a44();
        return;
    }
    func_02065b20(arg0);
}
