/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003808();                      /* extern */
M2C_UNK func_0205da90();                            /* extern */
M2C_UNK func_020809d0();                            /* extern */
M2C_UNK func_02080e94();                          /* extern */
M2C_UNK func_020820d4();                            /* extern */
extern M2C_UNK data_02121af0;
extern M2C_UNK data_02141d70;
extern s32 data_027c0004;

void func_02052d68(void) {
    func_02003808((M2C_UNK *) ((s8 *) &data_02121af0 + (data_027c0004 * 8)));
    func_020820d4();
    func_0205da90();
    func_020809d0();
    func_02080e94((u8) M2C_FIELD(&data_02141d70, u16 *, 4));
}
