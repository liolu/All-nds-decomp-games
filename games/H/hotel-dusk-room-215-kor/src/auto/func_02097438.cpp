/* compiler: 2.0/sp2p2 */
/* thunkobj: func_02097438 -> func_020970b4 */
/* func_02097438: this-adjusting thunk (this -= 8) of the override func_020970b4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020970b4(void);

struct ThunkB0_main_02097438 {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_02097438 {
    virtual void Target();
};
struct Thunk_main_02097438 : ThunkB0_main_02097438, ThunkB1_main_02097438 {
    virtual void Key();
    void Target();
};

void Thunk_main_02097438::Key() {}
