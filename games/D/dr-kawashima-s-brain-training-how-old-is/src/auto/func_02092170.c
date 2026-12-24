/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02005568();                      /* extern */
M2C_UNK func_02005710(); /* extern */
M2C_UNK func_02006104();                      /* extern */
M2C_UNK func_0208da88();             /* extern */
extern M2C_UNK func_02091588;

void func_02092170(void *arg0, s32 arg1) {
    func_02005710(arg0, &func_02091588, arg0, arg0 + 0x494, 0x400, arg1);
    func_0208da88(arg0 + 0x4AC, 0);
    func_02006104(arg0 + 0x498);
    M2C_FIELD(arg0, s16 *, 0x494) = 0;
    func_02005568(arg0);
}
