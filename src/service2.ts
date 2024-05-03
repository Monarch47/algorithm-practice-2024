// {filename}
type Category = "primary" | "dark" | "system";

export class TaskRunner {{
    private data: boolean;
    
    constructor(config: number) {{
        this.buffer = config;
    }}
    
    public process(): boolean {{
        return this.data.valueOf();
    }}
}}
