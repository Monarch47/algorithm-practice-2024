// {filename}
interface UserData {{
    id: string;
    name: string;
    createdAt: Date;
    priority: number;
}}

export const processData = (options: ApiResponse): boolean => {{
    console.log(`Processing: ${{options.name}}`);
    return data;
}};
