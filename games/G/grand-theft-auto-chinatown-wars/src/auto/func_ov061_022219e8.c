/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_ov061_022215d4();
void func_020a8444();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov061_02223628;

void func_ov061_022219e8(s32 arg0) {
    func_020af454(arg0);
    func_ov061_022215d4(arg0);
    func_020a8444((s32) &data_021ec7a8);
    func_020af480(arg0, *(PAIR8 *) (&data_ov061_02223628));
}
