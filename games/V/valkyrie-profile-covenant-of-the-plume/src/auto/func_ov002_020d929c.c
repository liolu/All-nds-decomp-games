/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 v[3];
    u16 id;
} Info;

extern Info data_ov002_020f08cc[];
extern Info data_ov002_020f0d98[];
extern Info data_ov002_020f0ea0[];
extern Info data_ov002_020f10e0[];
extern Info data_ov002_020f119c[];
extern Info data_ov002_020f11e4[];
extern Info data_ov002_020f12ac[];
extern Info data_ov002_020f138c[];
extern Info data_ov002_020f1484[];

Info *func_ov002_020d929c(s32 arg0, s32 type, u32 id, s32 kind, u8 flag) {
    Info *result = NULL;
    s32 i;
    Info *table;

    if (type == 2) {
        return &data_ov002_020f1484[id];
    }
    if (type == 0) {
        if (flag == 1) {
            for (i = 0; i < 0x1B; i++) {
                if (id == data_ov002_020f138c[i].id) {
                    result = &data_ov002_020f138c[i];
                    break;
                }
            }
        }
        if (result != NULL) {
            return result;
        }
        if (id < 0x64) {
            if (id >= 0x33 && id <= 0x3B) {
                return &data_ov002_020f08cc[id - 0x33];
            }
            return &data_ov002_020f0d98[id];
        }
        if (kind != 0) {
            if ((u32) kind >= 3) {
                kind  = 8;
                table = data_ov002_020f119c;
            } else if (kind == 2) {
                table = data_ov002_020f11e4;
                kind  = 0x18;
            } else {
                table = data_ov002_020f12ac;
                kind  = 0x1B;
            }
            for (i = 0; i < kind; i++, table++) {
                if (table->id == id) {
                    result = table;
                    break;
                }
            }
        }
        if (result == NULL) {
            return &data_ov002_020f0ea0[id] - 0x64;
        }
        return result;
    }
    return &data_ov002_020f10e0[(s32) (id - 1)];
}
