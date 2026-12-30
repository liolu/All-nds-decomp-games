/* compiler: 1.2/sp3 -flag no-opt_propagation */
#include "m2c.h"

typedef struct {
    u8 b[4];
} B4;

void qr_add_packet_header(u8 *o, u8 kind, B4 *src) {
    B4 *dst;

    o[0]                 = kind;
    dst                  = (B4 *) (o + 1);
    *dst                 = *src;
    *(s32 *) (o + 0x800) = 5;
}
