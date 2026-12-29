/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x8];
    s32 unk_0c;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_02004aec(void);

s32 func_02004b58(Unk1 *arg0, s32 arg1) {
    ((Obj *) &data_02136ea8)->unk_00 = (s32) arg0;
    ((Obj *) &data_02136ea8)->unk_04 =
        (s32) ((((Obj *) &data_02136ea8)->unk_04 & 0xFF000000) | (((arg0->unk_0c * arg1) + arg0->unk_00) & ~0xFF000000));
    M2C_FIELD(&data_02136ea8, s8 *, 7) = 0;
    return func_02004aec();
}
