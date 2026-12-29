#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1e];
    u16 unk_1e;
} Obj;

void func_020b64d0(void);

void func_020b65e8(void) {
    ((Obj *) &data_0213af7c)->unk_1e = (u16) (((Obj *) &data_0213af7c)->unk_1e << 8);
    func_020b64d0();
}
