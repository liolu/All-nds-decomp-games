/* compiler: 2.0/sp2p2 */
/* thunkobj: func_02097048 -> func_02096a00 */
/* func_02097048: this-adjusting thunk (this -= 8) of the override func_02096a00 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02096a00(void);

struct ThunkB0_main_02097048 {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_02097048 {
    virtual void Target();
};
struct Thunk_main_02097048 : ThunkB0_main_02097048, ThunkB1_main_02097048 {
    virtual void Key();
    void Target();
};

void Thunk_main_02097048::Key() {}
