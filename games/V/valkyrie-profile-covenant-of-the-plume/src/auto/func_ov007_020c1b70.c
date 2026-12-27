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
void func_ov007_020c7cd0(void); /* start of the decoder */

/* Gives the RAM copy of a resource, copied into the arena the first time when there is room. */
const void *func_ov007_020c1b70(void) {
    if (data_ov007_020cef80.unk_08 == NULL) {
        if (data_ov007_020cef80.unk_14 >= 0x659C) {
            data_ov007_020cef80.unk_08 = data_ov007_020cef80.unk_18;
            func_020071c0((const void *) func_ov007_020c7cd0, data_ov007_020cef80.unk_08, 0x659C);
            data_ov007_020cef80.unk_18 += 0x659C;
            data_ov007_020cef80.unk_14 -= 0x659C;
        } else {
            return (const void *) func_ov007_020c7cd0;
        }
    }
    return data_ov007_020cef80.unk_08;
}
