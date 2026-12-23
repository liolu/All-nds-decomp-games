/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02081ec8();                         /* extern */
M2C_UNK func_0208a4a0();         /* extern */
extern s16 data_020d00a0;
extern M2C_UNK data_020d00a2;

void func_02081f58(void) {
    func_0208a4a0(0x65, &data_020d00a2, 2);
    data_020d00a0 = 0;
    func_02081ec8(1);
}
