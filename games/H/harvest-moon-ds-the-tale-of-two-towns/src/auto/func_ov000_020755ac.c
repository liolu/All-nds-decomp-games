/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_020806c0();               /* extern */
M2C_UNK func_ov000_02080728();                      /* extern */
extern s8 data_ov000_0208ecac;
extern M2C_UNK func_ov000_02075374;

void func_ov000_020755ac(void) {
    func_ov000_02080728();
    func_ov000_020806c0(7);
    data_ov000_0208ecac = 0;
    func_ov000_02071554(&func_ov000_02075374);
}
