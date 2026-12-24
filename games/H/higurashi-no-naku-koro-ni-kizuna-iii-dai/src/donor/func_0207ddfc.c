/* compiler: 2.0/sp1p5  */
/* func_020ccd60 from luminous-arc-2/src/auto/func_020ccd60.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200214c();
extern M2C_UNK func_02002160();
extern M2C_UNK func_02002174();
extern M2C_UNK func_02002198();
extern M2C_UNK func_020021bc();
extern M2C_UNK func_020021d0();
extern M2C_UNK func_020021e4();
extern M2C_UNK func_020021f8();
extern M2C_UNK func_0200220c();
extern M2C_UNK func_02002220();
extern M2C_UNK func_02002248();
void func_0207ddfc(s32 arg0) {
    if (arg0 & 1) {
        func_0200214c();
        func_02002160();
        func_02002174();
        func_02002198();
        func_020021bc();
        func_020021d0();
        func_020021e4();
    }
    if (!(arg0 & 2)) {
        return;
    }
    func_020021f8();
    func_0200220c();
    func_02002220();
    func_02002248();
}
