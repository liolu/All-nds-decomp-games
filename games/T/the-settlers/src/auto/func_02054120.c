#include "m2c.h"

M2C_UNK func_02053b50();                     /* extern */
M2C_UNK func_02053d58();            /* extern */
M2C_UNK func_02057c84();            /* extern */
M2C_UNK func_0205bf08();                     /* extern */
M2C_UNK func_02082858();          /* extern */
extern M2C_UNK data_0209b15c;

void func_02054120(M2C_UNK arg0, M2C_UNK arg1) {
    func_0205bf08(arg1);
    func_02053d58(arg0, arg1);
    func_0205bf08(arg1);
    func_02053b50(arg0);
    func_02082858(&data_0209b15c, 1);
    func_02053b50(arg0);
    func_02057c84(arg0, arg1);
}
