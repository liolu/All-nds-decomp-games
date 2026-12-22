/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02020334();               /* extern */
M2C_UNK func_020d9ee4();          /* extern */
extern M2C_UNK data_022bfc08;
extern M2C_UNK data_022c032c;
extern s32 data_022cd0ac;
extern s32 data_027e027c;
extern M2C_UNK data_027e0288;

void func_020da670(s32 arg0, M2C_UNK arg1) {
    if (data_022cd0ac == 0) {
        func_02020334((u8) (arg0 + 7), &data_022bfc08);
    }
    if ((data_022cd0ac != 0) && (data_027e027c == M2C_FIELD(&data_027e0288, s32 *, 4))) {
        func_020d9ee4(arg1, &data_022c032c);
        return;
    }
    func_020d9ee4(arg1, &data_022bfc08);
}
