/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void v(s32);
};
extern "C" {
void func_0205042c(...);
void func_02050080(...);
void func_02060324(...);
void func_0205c320(...);
void func_0205ee80(...);
void func_0204ec88(...);
void func_02052298(...);
void func_0204ed14(...);
void func_0204eaf4(...);
void func_02077a70(...);
void func_02050ae0(...);
void func_0205d5c4(...);
void func_0205eac8(...);
void func_02064c2c(...);
void func_02071ad4(...);
void func_02079a88(...);
void func_02078ee4(...);
void func_0204f250(...);
void func_0204e270(...);
extern M2C_UNK data_020b8258;
extern s32 data_020b8bc4;
extern s32 data_020b8bc8;
extern s32 data_020b8bcc;

void func_0204c700(void) {
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;

    var_r1 = (s32) (data_020b8bc4);
    if (var_r1 != 0) {
        if (var_r1 != 0) {
            var_r1 += 0x14;
        }
        func_0205042c(M2C_FIELD(&data_020b8258, s32 *, 8), var_r1);
        func_02050080(data_020b8bc4);
    }
    var_r1_2 = (s32) (data_020b8bcc);
    if (var_r1_2 != 0) {
        if (var_r1_2 != 0) {
            var_r1_2 += 0x14;
        }
        func_0205042c(M2C_FIELD(&data_020b8258, s32 *, 8), var_r1_2);
        func_02050080(data_020b8bcc);
    }
    var_r1_3 = (s32) (data_020b8bc8);
    if (var_r1_3 != 0) {
        if (var_r1_3 != 0) {
            var_r1_3 += 0x14;
        }
        func_0205042c(M2C_FIELD(&data_020b8258, s32 *, 8), var_r1_3);
        func_02050080(data_020b8bc8);
    }
    if (M2C_FIELD(&data_020b8258, s32 *, 8) != 0) {
        ((VC0 *) ((s8 *) (M2C_FIELD(&data_020b8258, s32 *, 8)) + 0x14))->v((s32) (0));
        M2C_FIELD(&data_020b8258, s32 *, 8) = (s32) (0);
    }
    func_02060324();
    func_0205c320();
    func_0205ee80();
    func_0204ec88();
    func_02052298();
    func_0204ed14();
    func_0204eaf4();
    func_02077a70();
    func_02050ae0();
    func_0205d5c4();
    func_0205eac8();
    func_02064c2c();
    func_02071ad4();
    func_02079a88();
    func_02078ee4();
    func_0204f250();
    func_0204e270();
}
}
