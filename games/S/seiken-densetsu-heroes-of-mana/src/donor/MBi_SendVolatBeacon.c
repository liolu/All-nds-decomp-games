/* compiler: 1.2/sp2p3  */
/* func_02011c88 from cooking-mama/src/donor/func_02011c88.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct {
    u8 pad[0x358];
    u8 field358;
    u8 pad359;
    u16 bits;
    u16 field35c;
    u8 entries[15][0x16];
    u8 pad4a8[8];
    u16 sent;
    u8 pad4b2;
    u8 kind;
    u8 version;
    u8 mode;
    u8 pad4b6[2];
    u32 value;
} Source;
typedef struct {
    u32 unk;
    Source *source;
    u8 *cursor;
    u8 state;
    u8 pad;
    u8 field_e;
    u8 index;
    u8 count;
    u8 serial;
} State;
typedef struct {
    u32 value;
    u8 flags : 2;
    u8 mode : 6;
    u8 kind;
    u8 field6;
    u8 serial;
    u16 checksum;
    u8 index;
    u8 padb;
    u16 fieldc;
    u16 fielde;
    u8 pad10[0x58];
    u8 tail[8];
} Packet;
extern State data_0203d8d0;
extern Packet data_0203d900;
extern int data_0203d8c8;
extern void (*data_0203d8cc)(u32);
extern u8 data_0203d910[];
extern u16 data_0203d908[];
extern void MIi_CpuClear16(int, int, int);
extern void MIi_CpuCopy16(int, int, int);
extern u16 MBi_calc_cksum(void *, int);
extern int WM_SetGameInfo(int, void *, unsigned int, int, unsigned short, unsigned char);
extern void MBi_InitSendVolatBeacon(void);
void MBi_SendVolatBeacon(int a, unsigned short b, unsigned char c) {
    int i;
    unsigned int count;
    u8 *dst;
    int offset;
    u32 changed;
    int mask;
    if (data_0203d8d0.field_e != data_0203d8d0.source->version) {
        MBi_InitSendVolatBeacon();
    }
    data_0203d900.flags  = 2;
    data_0203d900.kind   = data_0203d8d0.source->kind;
    data_0203d900.field6 = data_0203d8d0.field_e;
    data_0203d900.value  = data_0203d8d0.source->value;
    data_0203d900.mode   = data_0203d8d0.source->mode;
    data_0203d900.serial = data_0203d8d0.serial++;
    data_0203d900.index  = data_0203d8d0.source->field358;
    data_0203d900.fieldc = data_0203d8d0.source->bits;
    data_0203d900.fielde = data_0203d8d0.source->field35c;
    if (data_0203d8c8 == 0 && data_0203d8cc) {
        data_0203d8cc(data_0203d8d0.source->value);
    }
    for (i = 0; i < 8; i++) {
        data_0203d900.tail[i] = data_0203d8d0.source->pad4a8[i];
    }
    MIi_CpuClear16(0, (int) data_0203d910, 0x58);
    count   = 0;
    dst     = data_0203d910;
    changed = (u16) (data_0203d8d0.source->sent ^ data_0203d8d0.source->bits);
    for (i = 0, offset = 0; i < 15; i++, offset += 0x16) {
        mask = 2 << i;
        if (changed & mask) {
            MIi_CpuCopy16((int) ((u8 *) data_0203d8d0.source->entries + offset), (int) dst, 0x16);
            dst += 0x16;
            count++;
            data_0203d8d0.source->sent |= mask;
            if (count == 4) {
                break;
            }
        }
    }
    if (count < 4) {
        data_0203d910[count * 0x16] &= ~0xf0;
    }
    data_0203d900.checksum = 0;
    data_0203d900.checksum = MBi_calc_cksum(data_0203d908, 0x68);
    if (data_0203d8d0.source->sent == data_0203d8d0.source->bits) {
        data_0203d8d0.state = 1;
    }
    WM_SetGameInfo(0, &data_0203d900, 0x70, a, b, c | 3);
    if (data_0203d8c8 == 1 && data_0203d8cc) {
        data_0203d8cc(data_0203d8d0.source->value);
    }
}
