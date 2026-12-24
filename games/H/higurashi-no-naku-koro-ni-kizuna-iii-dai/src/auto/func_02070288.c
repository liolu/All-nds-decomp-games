#include "m2c.h"

typedef struct {
    u8 pad_00[0x4];
    u16 mode;
} Work;

extern Work *data_020ee7ac;
extern u8 data_020ee9a0[];
extern u8 data_020ee978[];
extern u8 data_020ee984[];
extern u8 data_020ee9d4[];
extern u8 data_020ee9ac[];
extern u8 data_020ee9b8[];
extern u8 data_020eea08[];
extern u8 data_020ee9e0[];
extern u8 data_020ee9ec[];
extern u8 data_020eea3c[];
extern u8 data_020eea14[];
extern u8 data_020eea20[];
s32 func_02010a60(char *dst, const void *fmt, const void *arg, s32 value, const void *ext);
void func_0207e73c(s32 slot, char *path, u16 mode);

void func_02070288(s32 value) {
    char pathA[0x80];
    char pathB[0x80];

    if (data_020ee7ac->mode == 1) {
        func_02010a60(pathA, data_020ee978, data_020ee984, value, data_020ee9a0);
        func_02010a60(pathB, data_020ee9ac, data_020ee9b8, value, data_020ee9d4);
    } else {
        func_02010a60(pathA, data_020ee9e0, data_020ee9ec, value, data_020eea08);
        func_02010a60(pathB, data_020eea14, data_020eea20, value, data_020eea3c);
    }
    func_0207e73c(3, pathA, data_020ee7ac->mode);
    func_0207e73c(7, pathB, data_020ee7ac->mode);
}
