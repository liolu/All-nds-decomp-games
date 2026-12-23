/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204e044();                   /* extern */
M2C_UNK func_0204e048();              /* extern */
M2C_UNK func_02091188();                      /* extern */
extern M2C_UNK data_02125b04;
extern M2C_UNK data_02125b14;

void func_0209252c(void *arg0) {
    func_0204e044(&data_02125b04);
    func_0204e048(&data_02125b14, M2C_FIELD(arg0, s32 *, 0x14));
    func_02091188(arg0);
}
