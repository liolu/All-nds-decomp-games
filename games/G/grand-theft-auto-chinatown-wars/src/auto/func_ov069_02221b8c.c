/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov069_02221bac();
void func_020af480();
extern M2C_UNK data_ov069_02227be0;
extern M2C_UNK data_ov069_02228120;

void func_ov069_02221b8c(s32 arg0) {
    func_ov069_02221bac((s32) &data_ov069_02228120);
    func_020af480(arg0, *(PAIR8 *) (&data_ov069_02227be0));
}
