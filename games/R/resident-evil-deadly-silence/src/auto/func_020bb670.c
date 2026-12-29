/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    void *unk_08;
} Unk2;

typedef struct {
    void *unk_00;
    u8 unk_04[0x94];
    s8 unk_98;
} Unk1;

typedef struct {
    u8 unk_00[0xc6];
    s16 unk_c6;
} Obj;

void func_020bb6ec();
s32 func_020bb780();
s32 func_02059b28();                                /* extern */

s32 func_020bb670(void) {
    s32 var_r0_2;
    Unk2 *temp_ip;
    Obj *var_r0;

    var_r0 = (Obj *) data_027e000c;
    if (var_r0->unk_c6 != 0) {
        var_r0 = (Obj *) ((void *) func_02059b28());
        if (var_r0 != (void *) 2) {
            if (var_r0 == 0) {
                var_r0_2 = 0x95;
            } else {
                var_r0_2 = 0x7F;
            }
            func_020bb6ec(var_r0_2);
            temp_ip                          = (Unk2 *) (M2C_FIELD(((Unk1 *) data_027e000c)->unk_00, void **, 0x10));
            temp_ip->unk_00                  = (s32) (M2C_FIELD(temp_ip->unk_08, u16 *, 4) << 0xC);
            ((Unk1 *) data_027e000c)->unk_98 = 0;
            var_r0                           = (Obj *) ((void *) func_020bb780(0, 0x1000));
        }
    }
    return (s32) var_r0;
}
