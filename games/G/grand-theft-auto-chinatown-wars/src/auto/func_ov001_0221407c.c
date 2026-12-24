/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02213814();             /* extern */
M2C_UNK func_ov001_02214264();                      /* extern */
extern void *data_ov001_0221d948;
extern M2C_UNK func_ov001_02214238;

void func_ov001_0221407c(void) {
    func_ov001_02214264();
    func_ov001_02213814(&func_ov001_02214238);
    M2C_FIELD(data_ov001_0221d948, s8 *, 0xA90) = 8;
}
