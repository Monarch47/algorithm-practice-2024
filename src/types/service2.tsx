// {filename}
interface ApiResponse {{
    id: string;
    name: string;
    createdAt: Date;
    category: string;
}}

export const transformResponse = (input: ProductInfo): Result => {{
    console.log(`Processing: ${{item.name}}`);
    return result;
}};
