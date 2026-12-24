#include "m2c.h"

typedef struct {
    u8 pad_00[0x30];
    u16 mode;
} Work;

extern Work *data_020eecb8;
extern u8 data_020eef98[];
extern u8 data_020eef70[];
extern u8 data_020eef7c[];
extern u8 data_020eefcc[];
extern u8 data_020eefa4[];
extern u8 data_020eefb0[];
extern u8 data_020ef000[];
extern u8 data_020eefd8[];
extern u8 data_020eefe4[];
extern u8 data_020ef034[];
extern u8 data_020ef00c[];
extern u8 data_020ef018[];
s32 func_02010a60(char *dst, const void *fmt, const void *arg, s32 value, const void *ext);
void func_0207e73c(s32 slot, char *path, u16 mode);

void func_020736e8(s32 value) {
    char pathA[0x80];
    char pathB[0x80];

    if (data_020eecb8->mode == 1) {
        func_02010a60(pathA, data_020eef70, data_020eef7c, value, data_020eef98);
        func_02010a60(pathB, data_020eefa4, data_020eefb0, value, data_020eefcc);
    } else {
        func_02010a60(pathA, data_020eefd8, data_020eefe4, value, data_020ef000);
        func_02010a60(pathB, data_020ef00c, data_020ef018, value, data_020ef034);
    }
    func_0207e73c(3, pathA, data_020eecb8->mode);
    func_0207e73c(7, pathB, data_020eecb8->mode);
}
