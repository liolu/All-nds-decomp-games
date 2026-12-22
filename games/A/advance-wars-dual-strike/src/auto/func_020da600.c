/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020da074();                   /* extern */
M2C_UNK func_020da670();                            /* extern */
extern M2C_UNK data_022bfc08;
extern M2C_UNK data_022c032c;
extern s32 data_022cd0ac;
extern s32 data_027e027c;
extern M2C_UNK data_027e0288;

void func_020da600(void) {
    func_020da670();
    if ((data_022cd0ac != 0) && (data_027e027c == M2C_FIELD(&data_027e0288, s32 *, 4))) {
        func_020da074(&data_022c032c);
        return;
    }
    func_020da074(&data_022bfc08);
}
