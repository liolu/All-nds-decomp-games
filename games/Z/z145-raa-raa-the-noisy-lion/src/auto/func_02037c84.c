/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020270f0();                     /* extern */
M2C_UNK func_02037c38();                            /* extern */
M2C_UNK func_02037c44();                      /* extern */
M2C_UNK func_0203dcdc();                            /* extern */
M2C_UNK func_0203e4e0();                            /* extern */
extern s32 data_0207f3e0;

void func_02037c84(void *arg0) {
    func_02037c38();
    func_0203dcdc();
    func_02037c44(arg0);
    func_0203e4e0();
    func_020270f0(data_0207f3e0, M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0x12));
}
