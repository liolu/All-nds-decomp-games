/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                      /* extern */
M2C_UNK func_ov001_020996f4();                      /* extern */
M2C_UNK func_ov001_020a0f2c();                      /* extern */
extern void *data_ov001_0216d53c;

void func_ov001_020985f8(void) {
    func_0200a438(M2C_FIELD(data_ov001_0216d53c, void **, 0x3AC));
    func_ov001_020996f4();
    func_0200a438(data_ov001_0216d53c);
    func_ov001_020a0f2c();
}
