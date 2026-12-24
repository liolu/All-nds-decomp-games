/* compiler: 2.0/sp1p5  */
/* CTRDGi_InitTaskThread from blue-dragon-awakened-shadow/src/auto/CTRDGi_InitTaskThread.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02004290(void *, M2C_UNK *, void *, M2C_UNK *, s32, s32);
extern M2C_UNK func_02004568(void *);
extern s32 _Z20DisableIRQInterruptsv();
extern M2C_UNK _Z20SetIRQInterruptStatei(s32);
extern M2C_UNK func_0200db8c(M2C_UNK *);
extern void *data_020fed0c;
extern M2C_UNK data_020fed10;
extern M2C_UNK data_020ff134;
extern M2C_UNK func_0200dba0;
void func_0200db00(void *arg0) {
    s32 temp_r4;

    temp_r4 = _Z20DisableIRQInterruptsv();
    if (data_020fed0c == ((void *) 0)) {
        data_020fed0c = arg0;
        func_0200db8c(arg0 + 0xC4);
        func_0200db8c(&data_020fed10);
        (*(s32 *) ((s8 *) (arg0) + (0xC0))) = 0;
        func_02004290(arg0, &func_0200dba0, arg0, &data_020ff134, 0x400, 0x14);
        func_02004568(arg0);
    }
    _Z20SetIRQInterruptStatei(temp_r4);
}
