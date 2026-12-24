/* compiler: 2.0/sp1p5  */
/* OS_WakeupThreadDirect from blue-dragon-awakened-shadow/src/auto/OS_WakeupThreadDirect.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02004080();
extern s32 _Z20DisableIRQInterruptsv();
extern M2C_UNK _Z20SetIRQInterruptStatei(s32);
void func_02004568(void *arg0) {
    s32 temp_r4;

    temp_r4                             = _Z20DisableIRQInterruptsv();
    (*(s32 *) ((s8 *) (arg0) + (0x64))) = 1;
    func_02004080();
    _Z20SetIRQInterruptStatei(temp_r4);
}
