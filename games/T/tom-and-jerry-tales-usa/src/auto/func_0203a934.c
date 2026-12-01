#include "m2c.h"
typedef struct {
    u8 b[0xBC];
} E;
extern E data_020aecdc[];
E *func_0203a934(s16 a) {
    return &data_020aecdc[a];
}
