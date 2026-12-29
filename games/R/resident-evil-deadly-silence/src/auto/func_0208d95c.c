#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s8 unk_04;
    u8 unk_05[0x23];
    s32 unk_28;
} Obj;

void func_0208e6ac(void);

void func_0208d95c(void) {
    if (data_0213ad84 != 0) {
        return;
    }
    M2C_FIELD(data_0213789c, void (**)(), 0x24) = func_0208e6ac;
    ((Obj *) data_0213789c)->unk_04             = 0;
    ((Obj *) data_0213789c)->unk_28             = 0;
}
