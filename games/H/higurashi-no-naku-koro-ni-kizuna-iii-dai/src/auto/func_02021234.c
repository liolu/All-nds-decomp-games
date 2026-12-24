#include "m2c.h"
typedef void (*Handler)(void);
extern Handler data_020db7b8[];

typedef struct {
    u8 pad[0x1];
    u8 kind;
} Gst;
extern Gst data_0210f390;

void func_02021234(void) {
    data_020db7b8[data_0210f390.kind]();
}
