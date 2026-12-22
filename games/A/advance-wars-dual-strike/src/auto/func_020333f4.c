/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02024054();          /* extern */
s32 func_02039128();                                /* extern */
extern M2C_UNK data_02177358;

void func_020333f4(void) {
    func_02024054(&data_02177358, 3);
    func_02024054(&data_02177358, 3);
    if (func_02039128() == 0) {
        return;
    }
    func_02024054(&data_02177358, 3);
    func_02024054(&data_02177358, 3);
}
