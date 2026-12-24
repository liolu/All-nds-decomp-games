/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov069_02227af0;

void func_ov069_02225030(s32 arg0) {
    func_020a841c(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020af480(arg0, *(PAIR8 *) (&data_ov069_02227af0));
}
