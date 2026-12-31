/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 _0[0x40];
    u16 kind;
    u8 _42[6];
    u16 count;
    u16 ids[1];
} Obj;

typedef struct {
    void *name;
    u16 kind;
    u16 count;
    u16 *ids;
} Def;

s32 func_02005e00(void *, void *);

s32 func_0202b03c(Obj *obj, Def *def) {
    s32 i;

    if (def == 0 || def->name == 0) {
        return 0;
    }
    if (func_02005e00(def->name, obj) != 0) {
        return 0;
    }
    if (obj->kind != def->kind || obj->count != def->count) {
        return 0;
    }
    if (obj->count != 0) {
        if (def->ids == 0) {
            return 0;
        }
        for (i = 0; i < obj->count; i++) {
            if (obj->ids[i] != def->ids[i]) {
                return 0;
            }
        }
    }
    return 1;
}
