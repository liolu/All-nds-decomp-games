/* compiler: 2.0/sp1p5  */
/* func_02001d5c from atama-de-do-kotencotenco/src/donor/func_02001d5c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020028ac();
extern u16 data_020819ac;
void func_020031b0(s32 arg0) {
    data_020819ac |= arg0;
    func_020028ac(arg0);
}
