/* compiler: 2.0/sp2p2 */
#include "m2c.h"
void func_0200580c();
void func_0204c118();
void func_0204c378();
s32 func_02005890();
extern M2C_UNK data_02094e10;
extern M2C_UNK data_020bcc00;
extern M2C_UNK data_020bd6e8;
extern M2C_UNK data_020bd724;
extern M2C_UNK data_020bd72c;

s32 func_02067a68(s32 arg0, s32 arg1) {
    s32 idx;
    s32 temp_r5;

    if (M2C_FIELD(&data_020bd6e8, s32 *, 0x38) == 0) {
        return (s32) (M2C_FIELD(&data_020bd6e8, s32 *, 0x38));
    }
    idx     = arg1 - 1;
    temp_r5 = ((u16 *) &data_02094e10)[idx];
    if (temp_r5 == 0) {
        return (s32) &data_02094e10;
    }
    func_0200580c(&data_020bd72c);
    func_0204c118(((s32 *) &data_020bd724)[arg0], M2C_FIELD(&data_020bd6e8, s32 *, 8));
    func_0204c378(((s32 *) &data_020bd724)[arg0], M2C_FIELD(M2C_FIELD(&data_020bcc00, s8 **, 0xA48), s32 *, 0x20),
                  (u16) temp_r5, &data_020bd724);
    return func_02005890(&data_020bd72c);
}
