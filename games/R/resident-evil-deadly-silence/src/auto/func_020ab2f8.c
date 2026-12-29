/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
    u8 unk_46[0x4c];
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
} Obj;

void func_020ac214();
s32 func_020a9b08();           /* extern */
s32 func_020a9b3c();                             /* extern */
s32 func_020ad9a8();                             /* extern */

s32 func_020ab2f8(Obj *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0_2;
    u8 var_r0;

    var_r0 = arg0->unk_93;
    switch (var_r0) {                               /* irregular */
        case 2:
            arg0->unk_92 = 0x13;
            var_r0       = 0;
            arg0->unk_93 = 0U;
        default:
            return (s32) var_r0;
        case 0:
            arg0->unk_93 = 1U;
            arg0->unk_98 = 3;
            arg0->unk_96 = 0;
            arg0->unk_a2 = 0;
            if (((Unk1 *) &data_0213bdcc)->unk_48 & 1) {
                func_020ac214(0);
            }
        /* fallthrough */
        case 1:
            var_r0_2 = func_020a9b3c((s32) arg0);
            if (var_r0_2 == 0) {
                temp_r0 = ((Unk2 *) &data_0213ad98)->unk_20 & 8;
                if (temp_r0 != 0) {
                    arg0->unk_44 = (s16) (arg0->unk_44 + (0x48 - (func_020ad9a8(temp_r0) * 0x10)));
                }
                temp_r0_2 = ((Unk2 *) &data_0213ad98)->unk_20 & 0x20;
                if (temp_r0_2 != 0) {
                    arg0->unk_44 = (s16) (arg0->unk_44 - (0x48 - (func_020ad9a8(temp_r0_2) * 0x10)));
                }
                if (func_020a9b08((s32) arg0, 0, 0x400) != 0) {
                    arg0->unk_93 = 2U;
                }
                var_r0_2 = ((Unk2 *) &data_0213ad98)->unk_20 & 0x14;
                if (var_r0_2 == 0) {
                    arg0->unk_92 = 0x13;
                    var_r0_2     = 0;
                    arg0->unk_93 = 0U;
                }
            }
            return var_r0_2;
    }
}
