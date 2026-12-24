/* compiler: 2.0/sp1p5  */
/* OS_RescheduleThread from blue-dragon-awakened-shadow/src/auto/OS_RescheduleThread.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02004080();
extern s32 _Z20DisableIRQInterruptsv();
extern M2C_UNK _Z20SetIRQInterruptStatei(s32);
void func_020045b8(void) {
    s32 temp_r4;

    temp_r4 = _Z20DisableIRQInterruptsv();
    func_02004080();
    _Z20SetIRQInterruptStatei(temp_r4);
}
