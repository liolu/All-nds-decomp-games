/* compiler: 2.0/sp2p2 */
/* CRI File System: reads the header table of a CPK file. */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 toc;
} CpkBinder;

typedef struct {
    s32 header_size;
    s64 unk_04;
    s64 unk_0C;
    s64 unk_14;
    s64 unk_1C;
    s64 unk_24;
    s64 unk_2C;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
    u16 unk_40;
    u16 unk_42;
    u16 unk_44;
    u16 unk_46;
    s32 unk_48;
    s32 unk_4C;
} CpkHeader;

s32 func_0202e048(s32 heap, u8 *data, s32 size);
void func_0202e274(s32 table);
s64 func_02033f4c(s32 table, s32 row, const char *name);
s32 func_02033f80(s32 table, s32 row, const char *name);
u16 func_02033fb0(s32 table, s32 row, const char *name);
s32 func_02033fe0(s32 table, s32 row, const char *name);
s32 func_0203406c(u8 *data);
s32 func_02034098(u8 *data);
void func_02034cdc(u8 *data, s32 size, s32 key);
extern const char data_02098b08[];
extern const char data_02098b18[];
extern const char data_02098b24[];
extern const char data_02098b2c[];
extern const char data_02098b38[];
extern const char data_02098b44[];
extern const char data_02098b50[];
extern const char data_02098b5c[];
extern const char data_02098b64[];
extern const char data_02098b70[];
extern const char data_02098b78[];
extern const char data_02098b80[];
extern const char data_02098b88[];
extern const char data_02098b90[];

s32 func_02034b04(CpkBinder *binder, CpkHeader *header, u8 *data, s32 heap) {
    s32 table;

    if (func_0203406c(data) != 1) {
        return 0;
    }
    if (func_02034098(data) == 1) {
        func_02034cdc(data + 0x10, 0x7F0, 0);
    }
    table = func_0202e048(heap, data + 0x10, 0x800);
    if (table == 0) {
        return 0;
    }
    header->header_size = func_02033f4c(table, 0, data_02098b08);
    header->unk_04      = func_02033f4c(table, 0, data_02098b18);
    header->unk_0C      = func_02033f4c(table, 0, data_02098b24);
    header->unk_14      = func_02033f4c(table, 0, data_02098b2c);
    header->unk_1C      = func_02033f4c(table, 0, data_02098b38);
    header->unk_24      = func_02033f4c(table, 0, data_02098b44);
    header->unk_2C      = func_02033f4c(table, 0, data_02098b50);
    header->unk_40      = func_02033fb0(table, 0, data_02098b5c);
    header->unk_42      = func_02033fb0(table, 0, data_02098b64);
    header->unk_44      = func_02033fb0(table, 0, data_02098b70);
    header->unk_46      = func_02033fb0(table, 0, data_02098b78);
    header->unk_48      = func_02033fe0(table, 0, data_02098b80);
    header->unk_4C      = func_02033fe0(table, 0, data_02098b88);
    header->unk_34 = binder->toc = func_02033f80(table, 0, data_02098b90);
    func_0202e274(table);
    return 1;
}
