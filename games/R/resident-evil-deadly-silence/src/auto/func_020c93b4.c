#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    u16 unk_2c;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

void func_020c9614(void);

void func_020c93b4(void) {
    Unk1 *temp_r1;

    temp_r1         = (Unk1 *) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8));
    temp_r1->unk_2c = (u16) (temp_r1->unk_2c - 0x800);
    func_020c9614();
}
