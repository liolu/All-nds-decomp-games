/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xA0];
    s16 k0;
    s16 k1;
    s16 k2;
} Obj;

void func_02110440(char *buf, char *fmt, ...);
s32 func_020dc758(char *key, s32 len, s16 *k0, s16 *k1, s16 *k2);

s32 func_020dbdf0(Obj *obj, u32 ver, u32 type, s32 id, s16 *k0, s16 *k1, s16 *k2) {
    char buf[16];

    if (ver < 4) {
        *k0 = 0;
        *k1 = 0;
        *k2 = 0;
    } else if (type >= 0x10) {
        func_02110440(buf, data_0212fcd0, id);
        func_020dc758(buf, 8, k0, k1, k2);
    } else if (type >= 8) {
        if (obj->k0 == 0 && obj->k1 == 0 && obj->k2 == 0) {
            obj->k0 = data_0214efd0;
            obj->k1 = data_0214efcc;
            obj->k2 = data_0214efc8;
        }
        *k0 = obj->k0;
        *k1 = obj->k1;
        *k2 = obj->k2;
    } else {
        *k0 = 0;
        *k1 = 0;
        *k2 = 0;
    }
    return 0;
}
