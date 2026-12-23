/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0202b65c from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0202b65c.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;
typedef union {
    u16 halfs[2];
    struct {
        u32 x : 12;
        u32 y : 12;
        u32 touch : 1;
        u32 validity : 2;
    } e;
} SPITpData;
extern struct TPSt data_022c8db4;
struct TPSt {
    void (*cb)(s32, s32, u32);
    TPData buf;
    u16 index;
    u16 frequence;
    TPData *samplingBufs;
    u16 bufSize;
    u8 pad2[2];
    s32 calibrate[6];
    u16 calibrate_flg;
    u16 state;
    volatile u16 err_flg;
    volatile u16 command_flg;
};
extern void func_02141270(void);
void func_02144c34(s32 tag, u32 data, s32 err) {
    u16 result;
    u16 command;
    TPData *p;

    result  = (u16) (data & 0xffff);
    command = (u16) ((result & 0x7f00) >> 8);

    if (err) {
        data_022c8db4.err_flg |= (1 << command);
        if (data_022c8db4.cb != 0) {
            data_022c8db4.cb(command, 4, 0);
        }
        return;
    }

    if (command == 0x10) {
        data_022c8db4.index++;
        if (data_022c8db4.index >= data_022c8db4.bufSize) {
            data_022c8db4.index = 0;
        }

        p = &data_022c8db4.samplingBufs[data_022c8db4.index];
        do {
            SPITpData spi_tp1;
            spi_tp1.halfs[0] = *(u16 *) 0x027fffaa;
            spi_tp1.halfs[1] = *(u16 *) 0x027fffac;
            (p)->x           = (u16) spi_tp1.e.x;
            (p)->y           = (u16) spi_tp1.e.y;
            (p)->touch       = (u8) spi_tp1.e.touch;
            (p)->validity    = (u8) spi_tp1.e.validity;
        } while (0);

        if (data_022c8db4.cb != 0) {
            data_022c8db4.cb(command, 0, data_022c8db4.index & 0xff);
        }
        return;
    }

    if (!(data & 0x01000000)) {
        return;
    }

    switch (result & 0xff) {
        case 0:
            switch (command) {
                case 0:
                    do {
                        SPITpData spi_tp2;
                        spi_tp2.halfs[0]               = *(u16 *) 0x027fffaa;
                        spi_tp2.halfs[1]               = *(u16 *) 0x027fffac;
                        (&data_022c8db4.buf)->x        = (u16) spi_tp2.e.x;
                        (&data_022c8db4.buf)->y        = (u16) spi_tp2.e.y;
                        (&data_022c8db4.buf)->touch    = (u8) spi_tp2.e.touch;
                        (&data_022c8db4.buf)->validity = (u8) spi_tp2.e.validity;
                    } while (0);
                    data_022c8db4.state = 0;
                    break;
                case 1:
                    data_022c8db4.state = 2;
                    break;
                case 2:
                    data_022c8db4.state = 0;
                    break;
            }
            data_022c8db4.command_flg &= ~(1 << command);
            if (data_022c8db4.cb != 0) {
                data_022c8db4.cb(command, 0, 0);
            }
            break;

        case 4:
            result = 3;
            goto common;
        case 2:
            result = 1;
            goto common;
        case 3:
            result = 2;

        common:
            data_022c8db4.err_flg |= (1 << command);
            data_022c8db4.command_flg &= ~(1 << command);
            if (data_022c8db4.cb != 0) {
                data_022c8db4.cb(command, result & 0xff, 0);
            }
            break;

        default:
            func_02141270();
            return;
    }
}
