/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02095c7c -> func_020958f8 */
/* func_02095c7c: this-adjusting thunk (this -= 8) of the override func_020958f8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020958f8(void);

struct ThunkB0_main_02095c7c {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_02095c7c {
    virtual void Target();
};
struct Thunk_main_02095c7c : ThunkB0_main_02095c7c, ThunkB1_main_02095c7c {
    virtual void Key();
    void Target();
};

void Thunk_main_02095c7c::Key() {}
