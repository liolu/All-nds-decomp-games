/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov107_02222f60();
void func_020af480();
extern M2C_UNK data_ov107_0222cb50;
extern M2C_UNK data_ov107_0222d280;

void func_ov107_02222f40(s32 arg0) {
    func_ov107_02222f60((s32) &data_ov107_0222d280);
    func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222cb50));
}
