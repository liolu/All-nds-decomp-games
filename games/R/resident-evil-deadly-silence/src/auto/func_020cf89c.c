/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21];
    u8 unk_21;
    u8 unk_22[0x2a];
    void *unk_4c;
} Obj;

typedef void (*Handler)(void);
extern Handler data_021261d0[];

void func_020cf89c(void) {
    s32 *temp_r1;
    s32 *temp_r2;

    if (((Obj *) &data_0213b890)->unk_21 != 3) {
        temp_r2 = M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0xD8), s32 **, 0x10);
        *temp_r2 += 0x1000;
        temp_r1 = M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0xD8), s32 **, 0x10);
        if (*temp_r1 == 0x34000) {
            *temp_r1 = 0;
        }
    }
    data_021261d0[((Obj *) &data_0213b890)->unk_21]();
}
