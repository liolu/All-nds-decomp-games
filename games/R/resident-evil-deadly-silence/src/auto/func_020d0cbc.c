/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
    u8 unk_06[0x46];
    void *unk_4c;
} Obj;

M2C_UNK func_02076f18(void *, u16, u8);             /* extern */

void func_020d0cbc(u32 arg0, s32 arg1, u8 arg2) {
    u8 var_r2;

    var_r2 = arg2;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r2 = (u8) * ((u16 *) ((s8 *) &data_021263e4 + (((Obj *) &data_0213b890)->unk_05 * 0xA)));
            break;
        case 1:
            var_r2 = (u8) * ((u16 *) ((s8 *) &data_021263e6 + (((Obj *) &data_0213b890)->unk_05 * 0xA)));
            break;
        case 2:
            var_r2 = (u8) * ((u16 *) ((s8 *) &data_021263e8 + (((Obj *) &data_0213b890)->unk_05 * 0xA)));
            break;
        case 3:
            var_r2 = (u8) * ((u16 *) ((s8 *) &data_021263ea + (((Obj *) &data_0213b890)->unk_05 * 0xA)));
            break;
        case 4:
            var_r2 = (u8) * ((u16 *) ((s8 *) &data_021263ec + (((Obj *) &data_0213b890)->unk_05 * 0xA)));
            break;
    }
    func_02076f18(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x20),
                  *((u16 *) ((s8 *) &data_02121eb8 + (((Obj *) &data_0213b890)->unk_05 * 2))), var_r2);
    *M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x20), s32 **, 0x10) = 0;
}
