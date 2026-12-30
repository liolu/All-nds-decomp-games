/* compiler: 1.2/sp2p3  */
/* func_02006a2c from etrian-odyssey/src/donor/func_02006a2c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_01ff9edc(void);
extern void func_020c28f4(M2C_UNK);
extern M2C_UNK func_020c29a8(M2C_UNK);
extern M2C_UNK func_020c2b28(void);
extern void func_020c52b0(M2C_UNK);
extern void func_020c54f4(void);
extern void func_020c563c(M2C_UNK);
extern void func_020cd088(M2C_UNK);
void func_020c5230(s32 arg0) {
    if (*(u16 *) 0x027FFC40 == 2) {
        func_020c54f4();
    }
    func_020cd088((s32) (u16) func_020c2b28());
    func_020c563c(0);
    func_020c563c(1);
    func_020c563c(2);
    func_020c563c(3);
    func_020c29a8(0x40000);
    func_020c28f4(-1);
    *(s32 *) 0x027FFC20 = arg0;
    func_020c52b0(0x10);
    func_01ff9edc();
}
