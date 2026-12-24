/* compiler: 2.0/sp1p5  */
/* OS_InitAlarm from blue-dragon-awakened-shadow/src/auto/OS_InitAlarm.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02003a48(M2C_UNK);
extern void func_020057dc(M2C_UNK);
extern M2C_UNK data_020fc468;
void func_02005a14(void) {
    if ((*(u16 *) ((s8 *) (&data_020fc468) + (0))) != 0) {
        return;
    }
    (*(u16 *) ((s8 *) (&data_020fc468) + (0))) = 1U;
    func_020057dc(1);
    (*(s32 *) ((s8 *) (&data_020fc468) + (4))) = 0;
    (*(s32 *) ((s8 *) (&data_020fc468) + (8))) = 0;
    func_02003a48(0x10);
}
