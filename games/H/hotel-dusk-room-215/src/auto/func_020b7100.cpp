/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020b7100 -> func_020b5da4 */
/* func_020b7100: this-adjusting thunk (this -= 672) of the override func_020b5da4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020b5da4(void);

struct ThunkB0_main_020b7100 {
    virtual void Base0Key();
    char pad[668];
};
struct ThunkB1_main_020b7100 {
    virtual void Target();
};
struct Thunk_main_020b7100 : ThunkB0_main_020b7100, ThunkB1_main_020b7100 {
    virtual void Key();
    void Target();
};

void Thunk_main_020b7100::Key() {}
