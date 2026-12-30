/* compiler: 1.2/b56  */
/* func_0211225c from advance-wars-dual-strike/src/auto/func_0211225c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK _Z24EnableSpecificInterruptsj();
extern M2C_UNK func_020c2a74();
extern M2C_UNK func_020c4e9c();
extern u16 data_021fce44;
extern s32 data_021fce48;
extern M2C_UNK data_021fce4c;
extern M2C_UNK func_020c4ff0;
void func_020c5078(void) {
    if (data_021fce44 != 0) {
        return;
    }
    data_021fce44 = 1;
    func_020c4e9c(0);
    (*(s32 *) ((s8 *) (&data_021fce4c) + (0))) = 0;
    (*(s32 *) ((s8 *) (&data_021fce4c) + (4))) = 0;
    *(s16 *) 0x04000102                        = 0;
    *(s16 *) 0x04000100                        = 0;
    *(s16 *) 0x04000102                        = 0xC1;
    func_020c2a74(8, &func_020c4ff0);
    _Z24EnableSpecificInterruptsj(8);
    data_021fce48 = 0;
}
