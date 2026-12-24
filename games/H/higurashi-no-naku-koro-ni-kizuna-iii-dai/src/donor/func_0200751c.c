/* compiler: 2.0/sp1p5  */
/* PxiFifoCallback from blue-dragon-awakened-shadow/src/auto/PxiFifoCallback.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 _Z20DisableIRQInterruptsv();
extern M2C_UNK _Z20SetIRQInterruptStatei(s32);
extern M2C_UNK func_020076d0(M2C_UNK);
void func_0200751c(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = _Z20DisableIRQInterruptsv();
    func_020076d0(arg1);
    _Z20SetIRQInterruptStatei(temp_r4);
}
