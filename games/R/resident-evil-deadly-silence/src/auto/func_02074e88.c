/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk3;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a[0xa];
    u8 unk_14;
} Unk2;

typedef struct {
    u8 unk_00[0x13];
    u8 unk_13;
} Unk1;

typedef struct {
    u8 unk_00[0xdc];
    void *unk_dc;
} Obj;

M2C_UNK func_02074d78(M2C_UNK, u8, u8);             /* extern */
M2C_UNK func_02074f38();                            /* extern */
M2C_UNK func_02095468(u8);                          /* extern */
M2C_UNK func_020b37ac(void *);                      /* extern */
M2C_UNK func_020b502c();                            /* extern */

void func_02074e88(void) {
    Unk2 *temp_r4;

    temp_r4 = (Unk2 *) (M2C_FIELD(((Obj *) &data_02144cc0)->unk_dc, void **, 8));
    func_020b502c();
    func_020b37ac(temp_r4);
    ((Unk1 *) &data_0213ad98)->unk_13 = (u8) temp_r4->unk_08;
    if (((Unk3 *) &data_0213ad48)->unk_04 != 0) {
        func_02095468(temp_r4->unk_14);
    }
    func_02074d78(1, temp_r4->unk_08, temp_r4->unk_09);
    func_02074f38();
}
