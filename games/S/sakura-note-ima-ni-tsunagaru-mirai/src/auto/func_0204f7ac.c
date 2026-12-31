#include "m2c.h"

s32 func_0202abf8();
void func_0206bc3c();
void func_0206bd54();
void func_02040b34();
void func_02031464();
void func_02031a64();
void func_02032718();
s32 func_01ffebd8();
extern M2C_UNK data_02093ac0;
extern M2C_UNK data_02093b20;
extern M2C_UNK data_02093b80;
extern M2C_UNK data_02093cd4;
extern M2C_UNK data_02093e28;
extern M2C_UNK data_02093f7c;
extern M2C_UNK data_021c0570;
extern M2C_UNK data_021c0648;
extern M2C_UNK data_021c163c;

s32 func_0204f7ac(s32 arg0) {
    s32 temp_r4;
    u32 temp_r0;

    temp_r4 = func_0202abf8(arg0, 0);
    temp_r0 = (u32) func_0202abf8(arg0, 1);
    switch (temp_r0) {                              /* switch 1 */
    default:                                        /* switch 1 */
        break;
    case 1:                                         /* switch 1 */
    case 4:                                         /* switch 1 */
        func_0206bc3c(&data_021c163c, 6, 1);
        break;
    case 2:                                         /* switch 1 */
        func_0206bd54(&data_021c163c, 1);
        break;
    case 3:                                         /* switch 1 */
        func_02040b34(&data_021c0570);
        break;
    }
    switch (temp_r4) {                              /* switch 2 */
    default:                                        /* switch 2 */
        break;
    case 2:                                         /* switch 2 */
        func_02031464(&data_02093b20, 1);
        func_02031a64(&data_02093e28);
        break;
    case 1:                                         /* switch 2 */
        func_02031464(&data_02093ac0, 1);
        func_02031a64(&data_02093cd4);
        break;
    case 3:                                         /* switch 2 */
        func_02032718(&data_02093b80);
        break;
    case 4:                                         /* switch 2 */
        func_02032718(&data_02093f7c);
        break;
    }
    func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
    if (temp_r0 == 4) {
        func_0206bd54(&data_021c163c, 1);
    }
    func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
    return 1;
}
