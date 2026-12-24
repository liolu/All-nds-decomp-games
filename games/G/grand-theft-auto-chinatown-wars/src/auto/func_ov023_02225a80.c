/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a8810();
M2C_UNK func_020abffc();
M2C_UNK func_020ac070();
s32 func_020ac164();
M2C_UNK func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov023_02226518;
void func_ov023_02225a80(void *arg0) {
    s32 new_var;
    if ((((s32) (*((s32 *) (((s8 *) arg0) + 0x20)))) > 0) && ((*((u8 *) (((s8 *) arg0) + 0x28))) == 0)) {
        func_020af480(arg0, *((PAIR8 *) (&data_ov023_02226518)));
        return;
    }
    new_var = func_020ac164(&data_021ec67c, 9);
    if (new_var != (*((s32 *) (0x20 + ((s8 *) arg0))))) {
        func_020ac070(&data_021ec67c, 9);
        func_020a8810(&data_021ec7a8, 4);
        func_020abffc(&data_021ec67c, 0x18, *((s32 *) (((s8 *) arg0) + 0x20)), 0);
    }
}
