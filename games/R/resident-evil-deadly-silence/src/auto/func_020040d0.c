/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    u8 *unk_30;
} Obj;

extern s32 func_02004ba4(void *obj);
extern s32 func_02004bc8(void);

s32 func_020040d0(void) {
    s32 found;
    s32 idx;
    Obj *obj;
    u8 *ent;

    found = -1;
    idx   = func_02004bc8();
    goto check;

body:
    obj = (Obj *) data_02136eb0;
    ent = obj->unk_30 + idx * 8;
    if ((ent[5] == 0xFF) && (ent[6] == 0)) {
        found  = idx;
        ent[6] = 1;
        goto done;
    }
    idx = func_02004ba4((u8 *) obj);

check:
    if (idx != -1) {
        goto body;
    }
done:
    return found;
}
