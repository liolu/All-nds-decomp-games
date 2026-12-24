/* compiler: 2.0/sp1p5  */
/* OS_InitAlarm from blue-dragon-awakened-shadow/src/auto/OS_InitAlarm.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02004a1c(M2C_UNK);
extern void func_02006688(M2C_UNK);
extern M2C_UNK data_02081dd0;
void func_020068b0(void) {
    if ((*(u16 *) ((s8 *) (&data_02081dd0) + (0))) != 0) {
        return;
    }
    (*(u16 *) ((s8 *) (&data_02081dd0) + (0))) = 1U;
    func_02006688(1);
    (*(s32 *) ((s8 *) (&data_02081dd0) + (4))) = 0;
    (*(s32 *) ((s8 *) (&data_02081dd0) + (8))) = 0;
    func_02004a1c(0x10);
}
