#include "m2c.h"

typedef struct {
    u8 sign;
    u8 unk_1;
    s16 exponent;
    u8 length;
    u8 text[32];
} Decimal;

void func_020d6140(Decimal *self, s32 digits) {
    u8 *first = self->text;
    u8 *digit = first + digits - 1;

    while (1) {
        if (*digit < 9) {
            *digit = *digit + 1;
            return;
        }
        if (digit == first) {
            *digit = 1;
            self->exponent++;
            return;
        }
        *digit-- = 0;
    }
}
