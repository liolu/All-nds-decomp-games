/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a7298();
void func_020ad988();
void func_020adaa8();
void func_020ada7c();
s32 func_020a74d8();
void func_020a72ac();
void func_020a3818();
void func_ov082_02223274();
void func_020a3b24();
s32 func_020a1988();
void func_020a239c();
void func_020ae234();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov082_02227de4;
extern M2C_UNK data_ov082_02228348;

void func_ov082_02223c0c(void *arg0) {
    s32 sp4[3];

    func_020a7298(&data_021ec67c, 1);
    func_020ad988(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x85C), 0, 1, 1);
    func_020adaa8(&data_021ec67c, 0, 0);
    func_020ada7c(&data_021ec67c, 1, 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC4) >= 4) {
        if (func_020a74d8(arg0 + 0x868) != 0) {
            func_020a72ac(arg0 + 0x868, 0);
        }
        if (func_020a74d8(arg0 + 0x870) != 0) {
            func_020a72ac(arg0 + 0x870, 0);
        }
        if (func_020a74d8(arg0 + 0x878) != 0) {
            func_020a72ac(arg0 + 0x878, 0);
        }
        if (func_020a74d8(arg0 + 0x880) != 0) {
            func_020a72ac(arg0 + 0x880, 0);
        }
        func_020a3818(sp4, &data_ov082_02227de4);
        func_ov082_02223274(&data_ov000_02218b24, sp4, 2);
    }
    func_020a3b24(0x1E, 1);
    func_020a239c(func_020a1988(0), 1);
    func_020ae234(&data_021ec67c);
    func_020af480(arg0, *(PAIR8 *) (&data_ov082_02228348));
}
