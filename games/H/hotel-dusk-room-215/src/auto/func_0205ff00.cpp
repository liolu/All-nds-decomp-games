/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0205ff00 -> func_0205f6f4 */
/* func_0205ff00: this-adjusting thunk (this -= 8) of the override func_0205f6f4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0205f6f4(void);

struct ThunkB0_main_0205ff00 {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_0205ff00 {
    virtual void Target();
};
struct Thunk_main_0205ff00 : ThunkB0_main_0205ff00, ThunkB1_main_0205ff00 {
    virtual void Key();
    void Target();
};

void Thunk_main_0205ff00::Key() {}
