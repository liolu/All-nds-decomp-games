#include "m2c.h"
typedef void (*Handler)(void);
extern Handler data_020db884[];

typedef struct {
    u8 pad[0x2];
    u8 kind;
} Gst;
extern Gst data_0210f390;

void func_02021258(void) {
    data_020db884[data_0210f390.kind]();
}
