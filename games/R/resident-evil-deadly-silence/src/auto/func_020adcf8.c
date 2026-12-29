/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
    u8 unk_06[0xa6];
    u8 unk_ac;
} Obj;

s32 func_02075738(u8);                              /* extern */
M2C_UNK func_02091118(M2C_UNK *, u8);               /* extern */
M2C_UNK func_020a840c();                            /* extern */
M2C_UNK func_020adf5c(M2C_UNK);                     /* extern */
M2C_UNK func_020b51f0(M2C_UNK *);                   /* extern */

s32 func_020adcf8(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_02075738((u8) (arg0 | 0x80));
    func_020adf5c(0);
    func_020a840c();
    func_020b51f0(&data_02144c04);
    if (((Obj *) &data_02144cc0)->unk_ac != 0) {
        func_02091118(&data_02144c04, ((Obj *) &data_02144cc0)->unk_05);
    }
    return temp_r4;
}
