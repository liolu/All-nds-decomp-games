#include "m2c.h"

s32 func_0200ee40(s32, s32, void *);
s32 func_0200ed38(s32, s32, s32);

typedef struct {
    u8 pad[0xA50];
    void *arr[0xB];
} S;

extern S data_ov121_020f6d40;
extern void *data_ov121_020f5b60[];

s32 func_ov121_020ea400(void) {
    s32 i;
    s32 n;

    for (i = 0; i < 0xB; i++) {
        data_ov121_020f6d40.arr[i] = (void *) func_0200ed38(0, -1, 0x800);
    }
    n = 0;
    for (i = 0; i < 0xB; i++) {
        if (data_ov121_020f6d40.arr[i] == NULL) {
            n += 1;
        }
    }
    if (n != 0) {
        for (i = 0; i < 0xB; i++) {
            void *v = data_ov121_020f6d40.arr[i];
            if (v != NULL) {
                func_0200ee40(0, -1, v);
            }
        }
        return 0;
    }
    data_ov121_020f5b60[1] = (void *) func_0200ed38(0, -1, 0xA00);
    return 1;
}
