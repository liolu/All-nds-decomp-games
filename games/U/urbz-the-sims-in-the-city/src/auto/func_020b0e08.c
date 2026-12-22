/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003808();                      /* extern */
M2C_UNK func_020173ac();                     /* extern */
M2C_UNK func_02018518();                     /* extern */
M2C_UNK func_0204e4b4();                         /* extern */
M2C_UNK func_0204e688();                            /* extern */
M2C_UNK func_0208062c();            /* extern */
M2C_UNK func_02080e94();                          /* extern */
M2C_UNK func_020820d4();                            /* extern */
M2C_UNK func_020b1684();                            /* extern */
extern M2C_UNK data_02121af0;
extern M2C_UNK data_02141d70;
extern s32 data_0214a154;
extern s32 data_027c0004;

void func_020b0e08(void) {
    func_0208062c(0x3F, 0);
    func_02018518(0);
    func_02018518(1);
    func_02018518(2);
    func_020173ac(0);
    func_020173ac(1);
    func_020173ac(2);
    func_020b1684();
    func_0204e688();
    func_02003808((M2C_UNK *) ((s8 *) &data_02121af0 + (data_027c0004 * 8)));
    func_020820d4();
    func_02080e94((u8) M2C_FIELD(&data_02141d70, u16 *, 4));
    func_0204e4b4(data_0214a154);
}
