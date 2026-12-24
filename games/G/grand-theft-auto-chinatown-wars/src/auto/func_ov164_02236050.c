/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020089d0();    /* extern */
M2C_UNK func_02008ce0();                   /* extern */
M2C_UNK func_02008e94();              /* extern */
extern M2C_UNK data_02178a30;

void func_ov164_02236050(void) {
    func_02008ce0(&data_02178a30);
    func_020089d0(&data_02178a30, 0, 0x2000, 0);
    func_02008e94(&data_02178a30, 1);
}
