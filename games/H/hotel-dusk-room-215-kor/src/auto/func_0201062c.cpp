/* compiler: 2.0/sp2p2 */
/* thunkobj: func_0201062c -> func_0200ff08 */
/* func_0201062c: this-adjusting thunk (this -= 8) of the override func_0200ff08 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0200ff08(void);

struct ThunkB0_main_0201062c {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_0201062c {
    virtual void Target();
};
struct Thunk_main_0201062c : ThunkB0_main_0201062c, ThunkB1_main_0201062c {
    virtual void Key();
    void Target();
};

void Thunk_main_0201062c::Key() {}
