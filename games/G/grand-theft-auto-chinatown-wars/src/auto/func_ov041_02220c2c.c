/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020c0dc4();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov041_02221680;

void func_ov041_02220c2c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020c0dc4((s32) &data_021ebfe9, arg1, arg2, arg3);
    func_020af480(arg0, *(PAIR8 *) (&data_ov041_02221680));
}
