/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8454();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov080_022292a8;

void func_ov080_02223808(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020a8454((s32) &data_021ec7a8, arg1, arg2, arg3);
    func_020af480(arg0, *(PAIR8 *) (&data_ov080_022292a8));
}
