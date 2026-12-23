/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02081e2c();                         /* extern */
extern M2C_UNK data_020accdc;

void func_0200e1c8(void) {
    func_02081e2c(*M2C_FIELD(&data_020accdc, s32 **, 0));
    func_02081e2c(*M2C_FIELD(&data_020accdc, s32 **, 4));
}
