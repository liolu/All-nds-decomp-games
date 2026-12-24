/* compiler: 2.0/sp1p5  */
/* func_0200bb34 from city-life-ds/src/auto/func_0200bb34.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u16 done;
    u16 pad[3];
} RegA;
typedef struct {
    u16 *buffer;
    u32 pad;
} RegB;
typedef struct {
    u8 pad[4];
    s32 f4;
    s32 f8;
    u8 pad2[0x18];
    u32 *f24;
} PmSt;
extern RegA data_02083b2c[5];
extern RegB data_02083b30[5];
extern PmSt data_02083aec;
extern void func_0200b324(u32 result);
void func_0200b408(u32 tag, u32 data, s32 err) {
    u16 command;
    u16 result;
    if (err) {
        func_0200b324(2);
        return;
    }
    command = (u16) ((data & 0x7f00) >> 8);
    result  = data & 0xff;
    if (command >= 0x70 && command <= 0x74) {
        s32 index = command - 0x70;
        u16 *buf  = data_02083b30[index].buffer;
        u16 value = (u8) result;
        if (buf) {
            *buf = value;
        }
        data_02083b2c[index].done = 1;
        result                    = 0;
    } else if (command == 0x60) {
        data_02083aec.f4 = 1;
    } else if (command == 0x62) {
        data_02083aec.f8 = 1;
    } else if (command == 0x67) {
        if (data_02083aec.f24) {
            *data_02083aec.f24 = result;
        }
        result = 0;
    }
    func_0200b324(result);
}
