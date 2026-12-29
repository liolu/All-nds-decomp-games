/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

M2C_UNK *func_0207979c(M2C_UNK);                    /* extern */

M2C_UNK *func_020ae920(void) {
    M2C_UNK *var_r0;

    switch (((Obj *) &data_0213ad98)->unk_01) {   /* irregular */
        case 1:
            var_r0 = (M2C_UNK *) ((Obj *) &data_0213ad98)->unk_00;
            if (var_r0 == NULL) {
                var_r0 = (M2C_UNK *) (((Unk1 *) &data_0213bdcc)->unk_48 & 0x20000);
                if (var_r0 != NULL) {
                    func_0207979c(0x15);
                    func_0207979c(0x21);
                    func_0207979c(0x22);
                    return func_0207979c(0x27);
                }
            }
            return var_r0;
        case 8:
            var_r0 = (M2C_UNK *) ((Obj *) &data_0213ad98)->unk_00;
            if (var_r0 == NULL) {
                func_0207979c(0x15);
                func_0207979c(0x21);
                func_0207979c(0x22);
                return func_0207979c(0x27);
            }
        /* Duplicate return node #10. Try simplifying control flow for better match */
            return var_r0;
        case 12:
            func_0207979c(0x13);
            var_r0 = func_0207979c(0x1B);
        /* Duplicate return node #10. Try simplifying control flow for better match */
            return var_r0;
        default:
            return &data_0213ad98;
    }
}
