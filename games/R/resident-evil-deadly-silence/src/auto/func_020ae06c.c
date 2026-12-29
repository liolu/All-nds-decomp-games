#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb7];
    u8 unk_b7;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

void func_02072550(void);
void func_020d69c0(void);

void func_020ae06c(void) {
    if (data_0213ad84 != 0) {
        return;
    }
    if ((((Obj *) &data_0213ad48)->unk_01 == 9) && (((Unk1 *) &data_0213b2b4)->unk_b7 != 0)) {
        M2C_FIELD(&data_0213b2b4, void (**)(), 0xA8) = func_020d69c0;
        return;
    }
    M2C_FIELD(&data_0213b2b4, void (**)(), 0xA8) = func_02072550;
}
