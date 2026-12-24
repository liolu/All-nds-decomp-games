/* compiler: 2.0/sp1p5  */
/* OS_SleepThread from blue-dragon-awakened-shadow/src/auto/OS_SleepThread.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02003ea8(s32, void *);
extern M2C_UNK func_02004080();
extern s32 _Z20DisableIRQInterruptsv();
extern M2C_UNK _Z20SetIRQInterruptStatei(s32);
extern M2C_UNK data_020fc100;
void func_020044b0(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = _Z20DisableIRQInterruptsv();
    temp_r5 = *(*(void ***) ((s8 *) (&data_020fc100) + (8)));
    if (arg0 != 0) {
        (*(s32 *) ((s8 *) (temp_r5) + (0x78))) = arg0;
        func_02003ea8(arg0, temp_r5);
    }
    (*(s32 *) ((s8 *) (temp_r5) + (0x64))) = 0;
    func_02004080();
    _Z20SetIRQInterruptStatei(temp_r4);
}
