#include "m2c.h"
typedef void (*Handler)(void);
extern Handler data_020db944[];

typedef struct {
    u8 pad[0x3];
    u8 kind;
} Gst;
extern Gst data_0210f390;

void func_0202127c(void) {
    data_020db944[data_0210f390.kind]();
}
