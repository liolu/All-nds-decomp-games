#include "m2c.h"

s32 func_02009818();
extern M2C_UNK data_022bafa8;
extern M2C_UNK data_022bafec;
extern M2C_UNK data_022bb0b4;
void func_02096570(void) {
    s32 var_r4;
    s8 *new_var;
    if (((u32) ((*((s32 *) (((s8 *) (&data_022bafa8)) + 0x10))) + 0x3000)) >
        ((u32) (*((u32 *) (((s8 *) (&data_022bafa8)) + 0xC))))) {
        var_r4 = (*((u32 *) (((s8 *) (&data_022bafa8)) + 0xC))) - (*((s32 *) (((s8 *) (&data_022bafa8)) + 0x10)));
    } else {
        var_r4 = 0x3000;
    }
    func_02009818(&data_022bafec,
                  (*((M2C_UNK *) (((s8 *) (&data_022bb0b4)) + ((*((s32 *) (((s8 *) (&data_022bafa8)) + 0))) * 0x88)))) +
                      (*((s32 *) ((new_var = (s8 *) (&data_022bafa8)) + 0x10))),
                  var_r4);
    *((s32 *) (((s8 *) (&data_022bafa8)) + 0x10)) = (s32) ((*((s32 *) (((s8 *) (&data_022bafa8)) + 0x10))) + var_r4);
}
