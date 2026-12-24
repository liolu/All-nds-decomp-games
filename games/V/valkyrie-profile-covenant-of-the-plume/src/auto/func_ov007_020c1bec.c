/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    void *unk_00;
    void *unk_04;
    void *unk_08;
    u32 unk_0C;
    u8 *unk_10;
    u32 unk_14;
    u8 *unk_18;
    int unk_1C;
    void *unk_20;
} Arena;

void func_020071c0(const void *src, void *dst, u32 size);
extern Arena data_ov007_020cef80;
extern const u8 data_ov007_020c5bd0[];

/* Gives the RAM copy of a resource, copied into the arena the first time when there is room. */
const void *func_ov007_020c1bec(void) {
    if (data_ov007_020cef80.unk_04 == NULL) {
        if (data_ov007_020cef80.unk_0C >= 0x2100) {
            data_ov007_020cef80.unk_04 = data_ov007_020cef80.unk_10;
            func_020071c0(data_ov007_020c5bd0, data_ov007_020cef80.unk_04, 0x2100);
            data_ov007_020cef80.unk_10 += 0x2100;
            data_ov007_020cef80.unk_0C -= 0x2100;
        } else {
            return data_ov007_020c5bd0;
        }
    }
    return data_ov007_020cef80.unk_04;
}
