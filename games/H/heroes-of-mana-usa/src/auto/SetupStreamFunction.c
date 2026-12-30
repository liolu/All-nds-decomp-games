/* compiler: 1.2/sp3  */
#include "m2c.h"

s32 NNS_SndArcGetFileAddress(M2C_UNK);              /* extern */
extern M2C_UNK CancelFileStream;
extern M2C_UNK CloseFileStream;
extern M2C_UNK ReadFileStream;
extern M2C_UNK ReadMemoryStream;
extern M2C_UNK CancelMemoryStream;
extern M2C_UNK CloseMemoryStream;
extern M2C_UNK OpenMemoryStream;
extern M2C_UNK OpenFileStream;

void SetupStreamFunction(void *arg0, M2C_UNK arg1) {
    if (NNS_SndArcGetFileAddress(arg1) == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x160) = &OpenFileStream;
        M2C_FIELD(arg0, M2C_UNK **, 0x164) = &CloseFileStream;
        M2C_FIELD(arg0, M2C_UNK **, 0x168) = &ReadFileStream;
        M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &CancelFileStream;
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x160) = &OpenMemoryStream;
    M2C_FIELD(arg0, M2C_UNK **, 0x164) = &CloseMemoryStream;
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = &ReadMemoryStream;
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &CancelMemoryStream;
}
