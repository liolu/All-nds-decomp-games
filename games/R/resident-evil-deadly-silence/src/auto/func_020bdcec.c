/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    u8 unk_0a[0x17];
    s8 unk_21;
    u8 unk_22[0x2a];
    void *unk_4c;
} Obj;

s32 func_02075228();
void func_020bd76c();
s32 func_020133a8();                         /* extern */
M2C_UNK func_020b8324();                     /* extern */
M2C_UNK func_020c4798();                     /* extern */

void func_020bdcec(void) {
    s32 temp_r0;
    s32 var_r2;

    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 2) = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 4) =
        (s16) (func_02075228((s32) ((Obj *) &data_0213b890)->unk_09) + 0xE900);
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 8) = 0x8200;
    temp_r0                                               = func_020133a8(0);
    var_r2                                                = 0;
    switch (temp_r0) {                              /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            var_r2 = 1;
            break;
        case 1:                                         /* switch 1 */
            var_r2 = 2;
            break;
        default:                                        /* switch 1 */
            if (((Unk1 *) &data_0213ad3c)->unk_02 & 0x10) {
                var_r2 = 1;
            } else if (((Unk1 *) &data_0213ad3c)->unk_02 & 0x40) {
                var_r2 = 2;
            }
            break;
    }
    switch (var_r2) {                               /* switch 2; irregular */
        case 0:                                         /* switch 2 */
            func_020bd76c();
            return;
        case 1:                                         /* switch 2 */
            ((Obj *) &data_0213b890)->unk_21 = 1;
            return;
        case 2:                                         /* switch 2 */
            func_020b8324(2);
            func_020c4798(4);
            return;
    }
}
