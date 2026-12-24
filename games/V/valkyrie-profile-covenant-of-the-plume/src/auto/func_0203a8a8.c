/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    void (*func)(void *object, char *msg);
    void *object;
} Handler;

void func_02040870(const char *msg);
void func_0204b828(char *dst, int size, const char *src, int count);
void func_0204b84c(char *dst, int size, const char *src, int count);
extern const char data_02099c70[];
extern Handler data_020b4d00;
extern char data_020b4d28[0x100];

void func_0203a8a8(const char *msg, const char *detail) {
    if (msg == NULL || detail == NULL) {
        func_02040870(data_02099c70);
        return;
    }
    func_0204b828(data_020b4d28, 0x100, msg, 0xFF);
    func_0204b84c(data_020b4d28, 0x100, detail, 0xFF);
    if (data_020b4d00.func != NULL) {
        data_020b4d00.func(data_020b4d00.object, data_020b4d28);
    }
    func_02040870(data_020b4d28);
}
