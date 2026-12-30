#include "m2c.h"

typedef struct {
    u8 pad2[0xc];
    u16 pos;
    u16 bit0 : 1;
} St;

typedef struct {
    u8 pad0[0x28];
    u8 *buf;
    u8 pad1[0x500 - 0x2c];
    St st;
} G;

typedef struct {
    u8 pad[0x90];
    u32 flags;
} F;

extern G *data_ov111_020f1bd8;
extern F data_ov111_020ec2d4;
void WorldMap_LoadCaption(s32, s32);
void WorldMap_HideCaption(s32);
void WorldMap_StartCaptionFade(s32, s32);
void WorldMap_UpdateCaptionFade(s32);

void WorldMap_Op36_CaptionSub(void) {
    switch (data_ov111_020f1bd8->buf[data_ov111_020f1bd8->st.pos + 1]) {
        case 0:
            data_ov111_020ec2d4.flags &= ~0x2000;
            WorldMap_LoadCaption(1, 2);
            break;
        case 3:
            WorldMap_HideCaption(1);
            break;
        case 1:
            WorldMap_StartCaptionFade(1, 2);
            break;
        case 2:
            WorldMap_UpdateCaptionFade(1);
            break;
        case 4:
            data_ov111_020ec2d4.flags &= ~0x4000;
            *(volatile u16 *) 0x4001050 = 0;
            data_ov111_020f1bd8->st.pos += 2;
            break;
        case 0x80:
            data_ov111_020ec2d4.flags |= 0x2000;
            WorldMap_LoadCaption(1, 0);
            break;
        case 0x81:
            WorldMap_StartCaptionFade(1, 0);
            break;
        case 0x82:
            WorldMap_UpdateCaptionFade(1);
            break;
        case 0x83:
            data_ov111_020ec2d4.flags &= ~0x2000;
            data_ov111_020f1bd8->st.pos += 2;
            data_ov111_020f1bd8->st.bit0 = 1;
            break;
        case 0x84:
            data_ov111_020ec2d4.flags &= ~0x4000;
            *(volatile u16 *) 0x4001050 = 0;
            data_ov111_020f1bd8->st.pos += 2;
            break;
    }
}
