#include "m2c.h"
typedef void (*Handler)(void);
extern Handler data_020db714[];

typedef struct {
    u8 pad[0x0];
    u8 kind;
} Gst;
extern Gst data_0210f390;

void func_02020fa8(void) {
    data_020db714[data_0210f390.kind]();
}
