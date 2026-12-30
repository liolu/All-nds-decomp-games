#include "m2c.h"

typedef struct S0 {
    s32 pad[10];
    u8 *p28;
} S0;
typedef struct G {
    S0 *s;
    s32 pad[6];
    s32 a1c;
    s32 a20;
} G;
extern G data_ov111_020eccd8;
extern u8 data_ov111_020eb398[];
extern u8 data_ov111_020ec398[];
extern u8 data_ov111_020eb458[];
extern u8 data_ov111_020ebc78[];
void WorldMap_BuildSpline3D(void *);

void WorldMap_Op3E_CameraPathControl(void) {
    u8 t = ((u8 *) data_ov111_020eccd8.s->p28)[*(u16 *) ((u8 *) data_ov111_020eccd8.s + 0x50C) + 1];
    switch (t) {
        case 0:
            data_ov111_020eccd8.a1c                = 0;
            *(s32 *) (data_ov111_020eb398 + 0x8C4) = 0;
            *(s32 *) (data_ov111_020eb398 + 0x8C8) = 0;
            data_ov111_020eccd8.a20                = 0;
            *(s32 *) (data_ov111_020ec398 + 0xE4)  = 0;
            *(s32 *) (data_ov111_020ec398 + 0xE8)  = 0;
            break;
        case 1:
            *(s32 *) (data_ov111_020eb398 + 0x8D0) = data_ov111_020eccd8.a1c;
            WorldMap_BuildSpline3D(data_ov111_020eb458);
            *(s32 *) (data_ov111_020eb398 + 0x8D4) = 0;
            *(s32 *) (data_ov111_020ec398 + 0xF0)  = data_ov111_020eccd8.a20;
            WorldMap_BuildSpline3D(data_ov111_020ebc78);
            *(s32 *) (data_ov111_020ec398 + 0xF4) = 0;
            break;
    }
    *(u16 *) ((u8 *) data_ov111_020eccd8.s + 0x50C) += 2;
}
