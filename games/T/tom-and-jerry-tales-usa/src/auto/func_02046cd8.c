#include "m2c.h"

M2C_UNK func_020527c4();

M2C_UNK func_02056a28(M2C_UNK *);

M2C_UNK func_02056a40(M2C_UNK *);

M2C_UNK func_02046edc();

M2C_UNK func_0204718c();

M2C_UNK func_02047dbc();

extern M2C_UNK data_021ac120;

extern M2C_UNK data_021ac130;

extern M2C_UNK data_021ac13c;

extern M2C_UNK func_02046d9c;

extern M2C_UNK func_02046dd4;

s32 SND_RecvCommandReply(M2C_UNK);

M2C_UNK func_02052af0(M2C_UNK);

M2C_UNK NNSi_SndPlayerMain();

M2C_UNK NNSi_SndCaptureMain();

M2C_UNK NNSi_SndArcStrmMain();

M2C_UNK SND_SetMasterVolume();

void func_02046cd8(void) {
    if (M2C_FIELD(&data_021ac120, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_021ac120, s32 *, 0xC) = 1;
    func_020527c4();
    M2C_FIELD(&data_021ac120, M2C_UNK **, 0x10) = &func_02046d9c;
    M2C_FIELD(&data_021ac120, s32 *, 0x14)      = 0;
    M2C_FIELD(&data_021ac120, M2C_UNK **, 0x1C) = &func_02046dd4;
    M2C_FIELD(&data_021ac120, s32 *, 0x20)      = 0;
    func_02056a28(&data_021ac130);
    func_02056a40(&data_021ac13c);
    func_02046edc();
    func_02047dbc();
    func_0204718c();
    M2C_FIELD(&data_021ac120, s8 *, 0)  = -1;
    M2C_FIELD(&data_021ac120, s32 *, 4) = 1;
}
