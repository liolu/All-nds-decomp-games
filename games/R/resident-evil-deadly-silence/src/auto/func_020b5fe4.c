/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0214d0dc[];

typedef struct {
    u8 state;
    u8 index;
    u8 volume;
    u8 room;
    u16 current;
    u16 next;
} Channel;

typedef struct {
    u8 unk_00[0x3F4];
    u8 unk_3f4;
} Work;

typedef struct {
    u8 unk_00[0x10];
} Effect;

typedef struct {
    u8 unk_00[0x7A];
    u16 unk_7a;
} Stage;

extern u8 data_0213ad98[];
extern u8 data_0213b890[];
extern Stage data_0213ba90;
extern Work data_0214ccc0;
extern Effect data_021230d0[];

void func_020b77d0(s32, s32);
void func_020b7884(s32);
s32 func_020b79d4(s32);
void func_020b78fc(s32, u16);
void func_020b7764(s32, u8);
void func_020b76d4(s32, void *);
void func_020b75c8(s32, s32, s32);

void func_020b5fe4(Channel *channel, s32 index, u16 id) {
    s32 volume;
    s32 effect;

    channel->index = index;
    channel->next  = id;
    switch (channel->state) {
        case 0:
        default:
            if (channel->current == channel->next) {
                break;
            }
            switch (channel->next) {
                case 0xD4:
                    channel->current = channel->next;
                    func_020b77d0(index, 0xB4);
                    break;
                case 9:
                    channel->state = 2;
                    func_020b7884(index);
                    break;
                default:
                    channel->current = 0;
                    channel->state   = 1;
                    func_020b77d0(index, 0x18);
                    break;
            }
            break;
        case 1:
            if (func_020b79d4(index) != 4) {
                channel->state = 2;
                func_020b7884(index);
            }
            break;
        case 2:
            channel->state   = 0;
            channel->current = channel->next;
            if (channel->next == 0) {
                channel->volume = 0;
            } else {
                channel->volume = 0x7F;
                channel->room   = 0x7F;
                func_020b78fc(index, channel->next & 0x7F);
            }
            break;
    }
    if (channel->state == 1) {
        return;
    }
    switch (channel->current) {
        case 5:
        case 0x28:
            if (func_020b79d4(index) == 0) {
                channel->current = 0;
            }
            break;
        case 0xF:
        case 0x1D:
            if (*(u16 *) data_0213ad98 == 0xF00) {
                volume = 0x7F;
            } else if (data_0213b890[0x16] == 0x1F) {
                switch (data_0213ba90.unk_7a) {
                    case 0xF00:
                        volume = 0x7F;
                        break;
                    case 0x500:
                        volume = 0x15;
                        break;
                    case 0x300:
                        volume = 0x1F;
                        break;
                    default:
                        volume = 0x3F;
                        break;
                }
            } else {
                switch (data_0213ad98[2]) {
                    case 3:
                        volume = 0x3F;
                        break;
                    case 2:
                        volume = 0x1F;
                        break;
                    default:
                        volume = 0x15;
                        break;
                }
            }
            if (channel->volume != volume) {
                channel->volume = volume;
                func_020b7764(index, volume);
            }
            break;
        case 0x51:
            if (data_0214ccc0.unk_3f4 & 1) {
                func_020b76d4(index, data_0214d0dc);
            } else if (channel->volume == 0x7F) {
                channel->volume = 0x7E;
                func_020b7764(index, 0);
                func_020b75c8(index, 0x7E, 0x96);
            }
            break;
        default:
            if (channel->room != data_0213ad98[2]) {
                channel->room = data_0213ad98[2];
                switch (channel->current) {
                    default:
                        effect = 0;
                        break;
                    case 0x4D:
                        effect = 1;
                        break;
                    case 0x3D:
                        effect = 2;
                        break;
                    case 0x59:
                        effect = 3;
                        break;
                    case 0x54:
                        effect = 4;
                        break;
                }
                if (effect != 0) {
                    func_020b76d4(index, &data_021230d0[effect]);
                }
            }
            break;
    }
}
