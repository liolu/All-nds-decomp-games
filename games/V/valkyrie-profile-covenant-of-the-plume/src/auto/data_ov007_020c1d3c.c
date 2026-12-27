/* compiler: 2.0/sp2p2 */
/* VRAM banks given to each use of the graphics manager at the start of the movie player. */
/* The original build stores this table between the functions of the module. */
#include "m2c.h"

typedef struct {
    s32 banks[10];
} Config;

const Config data_ov007_020c1d3c = {
    {0x10, 0, 0xb, 0, 0, 0, 0, 0, 0x4, 0},
};
