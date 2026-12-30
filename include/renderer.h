class IRenderer {
    virtual ~IRenderer() = default;
    
        virtual bool isOpen() = 0;
        virtual void clear() = 0;
        virtual void display() = 0;

}