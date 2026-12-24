/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov053_02221b94();
void func_020af480();
extern M2C_UNK data_ov053_02226938;
extern M2C_UNK data_ov053_02226de0;

void func_ov053_02221b74(s32 arg0) {
    func_ov053_02221b94((s32) &data_ov053_02226de0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226938));
}
