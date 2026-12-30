/* Objects of ov123, one structure per class; the layout comes from the methods Class_Xxx(self), the end of an object may be
 * missing. */
#ifndef OV123_CLASS_STATE_H
#define OV123_CLASS_STATE_H

#include "m2c.h"

typedef struct WifiSetupCatalog {
    void *unk_0;
    u8 pad_4[0x4D34];
    s16 unk_4D38;
    s16 unk_4D3A;
    s8 available;
    u8 pad_4D3D[0x3];
    s32 unk_4D40;
    s32 size;
    s32 unk_4D48;
    s32 unk_4D4C;
    s32 filteredCount;
    s32 unk_4D54;
} WifiSetupCatalog;

typedef struct WifiSetupCondition {
    void *unk_0;
    u16 unk_4;
    s16 unk_6;
    s16 unk_8;
    s16 unk_A;
} WifiSetupCondition;

typedef struct WifiSetupEntry {
    void *unk_0;
    s32 unk_4;
    s16 unk_8;
    u8 pad_A[0x12];
    s32 value1C;
    s32 value20;
    s32 value24;
} WifiSetupEntry;

typedef struct WifiSetupEntryList {
    void *unk_0;
    s16 header;
    s16 unk_6;
} WifiSetupEntryList;

typedef struct WifiSetupInet {
    void *unk_0;
    u8 pad_4[0xC];
    s8 connected;
} WifiSetupInet;

typedef struct WifiSetupLogin {
    void *unk_0;
    u8 pad_4[0xEAC];
    s8 unk_EB0;
    u8 pad_EB1[0x3];
    s32 unk_EB4;
} WifiSetupLogin;

typedef struct WifiSetupMessages {
    u8 pad_0[0xC];
    s32 setA;
    u8 pad_10[0xC00];
    s32 setB;
    u8 pad_C14[0xC00];
    u8 available;
    u8 pad_1815[0x7];
    s32 size;
    s32 unk_1820;
} WifiSetupMessages;

typedef struct WifiSetupNews {
    void *unk_0;
    void *unk_4;
    s32 value;
    s8 available;
    u8 pad_D[0x3];
    s32 unk_10;
    s32 size;
    s32 unk_18;
} WifiSetupNews;

typedef struct WifiSetupOffer {
    void *unk_0;
    u8 pad_4[0xC];
    s16 id;
    s16 flag12;
    s32 value14;
} WifiSetupOffer;

typedef struct WifiSetupProfile {
    void *unk_0;
    void *unk_4;
    s32 unk_8;
    s16 unk_C;
    u8 pad_E[0x12];
    s32 language;
    s32 field24;
    s32 accessCount;
    u16 unk_2C;
    u8 unk_2E;
    u8 unk_2F;
    s16 unk_30;
    s8 unk_32;
    s8 unk_33;
    s16 unk_34;
    s8 unk_36;
    s8 unk_37;
    s16 unk_38;
    s8 unk_3A;
    s8 unk_3B;
    s32 unk_3C;
    u8 pad_40[0x53C];
    s8 unk_57C;
    u8 pad_57D[0x3];
    s32 unk_580;
    s32 unk_584;
    s32 unk_588;
    s16 unk_58C;
    s8 unk_58E;
    s8 unk_58F;
    s16 unk_590;
    s8 unk_592;
    s8 unk_593;
} WifiSetupProfile;

#endif
