#ifndef DSPROTECT_H
#define DSPROTECT_H

void func_020cd098(void *start);
void func_020cd14c(void *end);

/* The code between the two marks is stored encrypted in the ROM. The marks are assembly in the original (they read
 * the program counter); KEY is the word that starts and ends the block. */
#define ENCRYPTED_START(KEY)      \
    asm { \
        stmdb sp!, {r0, r1, r2, r3}   \
    ;                             \
    mov r1, #0xc;                 \
    add r0, r1, pc;               \
    bl func_020cd098;             \
    ldmia sp !, {r0, r1, r2, r3}; \
    b start_##KEY;                \
    dcd KEY;                      \
    start_##KEY:                  \
    }
#define ENCRYPTED_END(KEY)                         \
    asm { \
        b end_##KEY; \
        dcd KEY; \
    end_##KEY: \
        stmdb sp!, {r0} \
    ;                                              \
    mov r0, pc;                                    \
    sub r0, r0, #0x14;                             \
    bl func_020cd14c;                              \
    ldmia sp !, {r0};                              \
    }

#endif
