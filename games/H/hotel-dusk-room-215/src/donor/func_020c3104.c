/* compiler: 1.2/sp2p3  */
/* func_02006a2c from etrian-odyssey/src/donor/func_02006a2c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_01ff9edc(void);
extern void func_020c0850(M2C_UNK);
extern M2C_UNK func_020c0904(M2C_UNK);
extern M2C_UNK func_020c0a84(void);
extern void func_020c3184(M2C_UNK);
extern void func_020c334c(void);
extern void func_020c3494(M2C_UNK);
extern void func_020caee0(M2C_UNK);
void func_020c3104(s32 arg0) {
    if (*(u16 *) 0x027FFC40 == 2) {
        func_020c334c();
    }
    func_020caee0((s32) (u16) func_020c0a84());
    func_020c3494(0);
    func_020c3494(1);
    func_020c3494(2);
    func_020c3494(3);
    func_020c0904(0x40000);
    func_020c0850(-1);
    *(s32 *) 0x027FFC20 = arg0;
    func_020c3184(0x10);
    func_01ff9edc();
}
