/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s8 unk_20;
    u8 unk_21[0x5];
    s8 unk_26;
    s8 unk_27;
    s16 unk_28;
} Unk1;

typedef struct {
    u8 unk_00;
    s8 unk_01;
} Obj;

M2C_UNK func_02077f6c(M2C_UNK);
void func_0209f814(void);
void func_0209fa9c(M2C_UNK);
void func_02105528(void);

void func_0209fad8(void) {
    if (func_02077f6c(0x2FC8) == 0) {
        func_02105528();
    }
    ((Obj *) &data_0213b2b4)->unk_01 = 0;
    func_0209fa9c(1);
    func_0209f814();
    ((Unk1 *) &data_0213af7c)->unk_20 = 3;
    ((Unk1 *) &data_0213af7c)->unk_28 = 0;
    ((Unk1 *) &data_0213af7c)->unk_26 = 0;
    ((Unk1 *) &data_0213af7c)->unk_27 = 0;
}
