/* compiler: 2.0/sp2p2 */
/* CRI File System: reads a range of a file; whole 512-byte sectors are read apart from the ends. */
#include "m2c.h"

s32 func_0200a358(s32 file, u8 *buffer, s32 size);   /* read */
s32 func_0200a368(s32 file, s32 offset, s32 origin); /* seek */
void func_0202ce80(s32 level, const char *message);
void func_0202ce98(s32 level, const char *message, ...);
extern const char data_02098df8[];
extern const char data_02098e28[];
extern const char data_02098e60[];
extern const char data_02098e94[];
extern const char data_02098ec8[];
extern const char data_02098ef0[];
extern const char data_02098f24[];
extern const char data_02098f4c[];
extern const char data_02098f80[];
extern const char data_02098fa8[];
extern const char data_02098fdc[];
extern const char data_02099004[];

s64 func_02035c5c(s32 device, s32 file, s64 offset, u8 *buffer, s64 size) {
    s32 position;
    s32 rest;
    s32 result;
    s32 head;
    s32 body;

    if (file == 0) {
        func_0202ce80(0, data_02098df8);
        return -1;
    }
    if (offset < 0) {
        func_0202ce98(0, data_02098e28, offset);
        return -2;
    }
    if (buffer == NULL) {
        func_0202ce80(0, data_02098e60);
        return -3;
    }
    if (size < 0) {
        func_0202ce98(0, data_02098e94, (s32) size);
        return -4;
    }
    position = offset;
    rest     = size;
    if ((s32) size < 0x200 || position % 32 != 0) {
        result = func_0200a368(file, position, 0);
        if (result == 0) {
            func_0202ce98(0, data_02098ec8, position);
        } else {
            result = func_0200a358(file, buffer, rest);
            if (result >= 0) {
                result = rest;
            } else {
                func_0202ce98(0, data_02098ef0, result);
            }
        }
        goto done;
    }
    if (position % 512 != 0 || (s32) size % 512 != 0) {
        head = (position + 511) / 512 * 512 - position;
        if (head != 0) {
            result = func_0200a368(file, position, 0);
            if (result == 0) {
                func_0202ce98(0, data_02098f24, position);
            } else {
                result = func_0200a358(file, buffer, head);
                if (result >= 0) {
                    result = head;
                } else {
                    func_0202ce98(0, data_02098f4c, result);
                }
            }
            if (result < 0) {
                goto done;
            }
            position += head;
            rest -= head;
            buffer += head;
        }
    }
    body = rest / 512 * 512;
    if (body != 0) {
        result = func_0200a368(file, position, 0);
        if (result == 0) {
            func_0202ce98(0, data_02098f80, position);
        } else {
            result = func_0200a358(file, buffer, body);
            if (result >= 0) {
                result = body;
            } else {
                func_0202ce98(0, data_02098fa8, result);
            }
        }
        if (result < 0) {
            goto done;
        }
    }
    rest -= body;
    if (rest > 0) {
        result = func_0200a368(file, position + body, 0);
        if (result == 0) {
            func_0202ce98(0, data_02098fdc, position + body);
        } else {
            result = func_0200a358(file, buffer + body, rest);
            if (result >= 0) {
                result = rest;
            } else {
                func_0202ce98(0, data_02099004, result);
            }
        }
        if (result < 0) {
            goto done;
        }
    }
    result = size;
done:
    if (result < 0) {
        return -5;
    }
    return result;
}
