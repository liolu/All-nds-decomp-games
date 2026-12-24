/* compiler: 1.2/sp2p3  */
/* func_02007e9c from gakuen-alice-waku-waku-happy-friends/src/auto/func_02007e9c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_01ffae90(void);
extern void func_020c736c(M2C_UNK);
extern M2C_UNK func_020c7420(M2C_UNK);
extern M2C_UNK func_020c759c(void);
extern void func_020c94f8(M2C_UNK);
extern void func_020c9464(void);
extern void func_0208fcf4(M2C_UNK);
extern void func_0208b9e0(M2C_UNK);
void func_020c9478(s32 arg0) {
    if (*(u16 *) 0x027FFC40 == 2) {
        func_020c9464();
    }
    func_0208b9e0((s32) (u16) func_020c759c());
    func_0208fcf4(0);
    func_0208fcf4(1);
    func_0208fcf4(2);
    func_0208fcf4(3);
    func_020c7420(0x40000);
    func_020c736c(-1);
    *(s32 *) 0x027FFC20 = arg0;
    func_020c94f8(0x10);
    func_01ffae90();
}
