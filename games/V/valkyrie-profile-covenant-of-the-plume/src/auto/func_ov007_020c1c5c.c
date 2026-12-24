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
extern const u8 data_ov007_020ce938[];

/* Gives the RAM copy of a resource, copied into the arena the first time when there is room. */
const void *func_ov007_020c1c5c(void) {
    if (data_ov007_020cef80.unk_00 == NULL) {
        if (data_ov007_020cef80.unk_0C >= 0x300) {
            data_ov007_020cef80.unk_00 = data_ov007_020cef80.unk_10;
            func_020071c0(data_ov007_020ce938, data_ov007_020cef80.unk_00, 0x300);
            data_ov007_020cef80.unk_10 += 0x300;
            data_ov007_020cef80.unk_0C -= 0x300;
        } else {
            return data_ov007_020ce938;
        }
    }
    return data_ov007_020cef80.unk_00;
}
