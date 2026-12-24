/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0200eddc(); /* extern */
s32 _ZNK17TiXmlAttributeSet4FindEPKc();                     /* extern */
extern M2C_UNK data_0207bbf0;
extern M2C_UNK data_0207bfa0;
extern M2C_UNK data_0207bfb8;

void _ZN17TiXmlAttributeSet3AddEP14TiXmlAttribute(void *arg0, void *arg1) {
    if (_ZNK17TiXmlAttributeSet4FindEPKc(arg0, M2C_FIELD(arg1, s32 *, 0x14) + 8) != 0) {
        func_0200eddc(&data_0207bfa0, &data_0207bfb8, &data_0207bbf0, 0x608);
    }
    M2C_FIELD(arg1, void **, 0x20)                           = arg0;
    M2C_FIELD(arg1, void **, 0x1C)                           = (void *) M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x20) = arg1;
    M2C_FIELD(arg0, void **, 0x1C)                           = arg1;
}
