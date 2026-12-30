#include "m2c.h"

s32 func_020b7cd4();
extern char data_020f65bc[];
typedef struct Names {
    char *name[7];
} Names;

extern const Names data_020e3f38;
extern s32 data_02100bbc[];
extern char data_020f65c4[];
extern char data_020f65a8[];
extern u8 data_02104440[];

char *func_0205093c(void *self, s32 id, void *text, s32 arg3) {
    if (id == 0x63) {
        return data_020f65a8 + 8;
    }
    if (id == 0x64) {
        return data_020f65bc;
    }
    if (id == 0x65) {
        Names names = data_020e3f38;

        return names.name[data_02100bbc[0]];
    }
    if (id == 0x62) {
        return data_020f65c4;
    }
    return func_020b7cd4(data_02104440, text, id, arg3);
}
